#pragma once
#include <cstdint>
#include <string>


namespace Offsets {

    inline uintptr_t xray = 0x1a0a8e4;
    inline uintptr_t cross = 0x1bbed63;
    inline constexpr const char* datee = "16 December 2026.";
}

namespace Patchs {

    inline uint8_t xray_off[]  = {0x31, 0xc0};
    inline uint8_t xray_set[]  = {0x90, 0x90}; // # nop; nop
    inline uint8_t cross_off[] = {0x0f, 0xb7, 0x05, 0xa6, 0x97, 0xdb, 0x02};
    inline uint8_t cross_set[] = {0x66, 0xb8, 0x01, 0x00, 0x90, 0x90, 0x90}; // # mov ax, 1; nop; nop; nop
    inline constexpr size_t xray_len  = sizeof(xray_off);
    inline constexpr size_t cross_len = sizeof(cross_off);
}


std::string asmm = R"(Dump of assembler code from 0x1a0a8d0 to 0x1a0a8f5:
   0x0000000001a0a8d0:	mov    r8d,DWORD PTR [rax+0x58]
   0x0000000001a0a8d4:	test   r8d,r8d
   0x0000000001a0a8d7:	sete   bl
   0x0000000001a0a8da:	test   rsi,rsi
   0x0000000001a0a8dd:	sete   al
   0x0000000001a0a8e0:	or     bl,al
   0x0000000001a0a8e2:	je     0x1a0a8f8
   // 0x0000000001a0a8e4:	xor    eax,eax
   0x0000000001a0a8e6:	add    rsp,0x28
   0x0000000001a0a8ea:	pop    rbx
   0x0000000001a0a8eb:	pop    r12
   0x0000000001a0a8ed:	pop    r13
   0x0000000001a0a8ef:	pop    r14
   0x0000000001a0a8f1:	pop    r15
   0x0000000001a0a8f3:	pop    rbp
   0x0000000001a0a8f4:	ret
   0x0000000001a0a8f5:	nop    DWORD PTR [rax]
End of assembler dump.
Dump of assembler code from 0x1bbed63 to 0x1bbed83:
   // 0x0000000001bbed63:	movzx  eax,WORD PTR [rip+0x2db97a6]
   0x0000000001bbed6a:	mov    WORD PTR [rbx],ax
   0x0000000001bbed6d:	mov    eax,0x1
   0x0000000001bbed72:	mov    rbx,QWORD PTR [rbp-0x8]
   0x0000000001bbed76:	leave
   0x0000000001bbed77:	ret
   0x0000000001bbed78:	nop    DWORD PTR [rax+rax*1+0x0]
   0x0000000001bbed80:	xor    eax,eax
   0x0000000001bbed82:	ret
   0x0000000001bbed83:	int3
End of assembler dump.
// 0x0f, 0xb7, 0x05, 0xa6, 0x97, 0xdb, 0x02 - rdx FF)";
