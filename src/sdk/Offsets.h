#pragma once
#include <cstdint>
#include <string>


namespace Offsets {

    inline uintptr_t xray = 0x1a0a8a4;
    inline uintptr_t cross = 0x1bbece3;
    inline constexpr const char* datee = "27 November 2026.";
}

namespace Patchs {

    inline uint8_t xray_off[]  = {0x31, 0xc0};
    inline uint8_t xray_set[]  = {0x90, 0x90}; // # nop; nop
    inline uint8_t cross_off[] = {0x0f, 0xb7, 0x05, 0x26, 0x89, 0xdb, 0x02};
    inline uint8_t cross_set[] = {0x66, 0xb8, 0x01, 0x00, 0x90, 0x90, 0x90}; // # mov ax, 1; nop; nop; nop
    inline constexpr size_t xray_len  = sizeof(xray_off);
    inline constexpr size_t cross_len = sizeof(cross_off);
}


std::string asmm = R"(Dump of assembler code from 0x7e08c8e66890 to 0x7e08c8e668b8:
   0x00007e08c8e66890:	mov    r8d,DWORD PTR [rax+0x58]
   0x00007e08c8e66894:	test   r8d,r8d
   0x00007e08c8e66897:	sete   bl
   0x00007e08c8e6689a:	test   rsi,rsi
   0x00007e08c8e6689d:	sete   al
   0x00007e08c8e668a0:	or     bl,al
   0x00007e08c8e668a2:	je     0x7e08c8e668b8
   // 0x00007e08c8e668a4:	xor    eax,eax
   0x00007e08c8e668a6:	add    rsp,0x28
   0x00007e08c8e668aa:	pop    rbx
   0x00007e08c8e668ab:	pop    r12
   0x00007e08c8e668ad:	pop    r13
   0x00007e08c8e668af:	pop    r14
   0x00007e08c8e668b1:	pop    r15
   0x00007e08c8e668b3:	pop    rbp
   0x00007e08c8e668b4:	ret
   0x00007e08c8e668b5:	nop    DWORD PTR [rax]
End of assembler dump.
Dump of assembler code from 0x7e08c901ace3 to 0x7e08c901ad0b:
   // 0x00007e08c901ace3:	movzx  eax,WORD PTR [rip+0x2db8926]        # 0x7e08cbdd3610
   0x00007e08c901acea:	mov    WORD PTR [rbx],ax
   0x00007e08c901aced:	mov    eax,0x1
   0x00007e08c901acf2:	mov    rbx,QWORD PTR [rbp-0x8]
   0x00007e08c901acf6:	leave
   0x00007e08c901acf7:	ret
   0x00007e08c901acf8:	nop    DWORD PTR [rax+rax*1+0x0]
   0x00007e08c901ad00:	xor    eax,eax
   0x00007e08c901ad02:	ret
   0x00007e08c901ad03:	int3
   0x00007e08c901ad04:	int3
   0x00007e08c901ad05:	int3
   0x00007e08c901ad06:	int3
   0x00007e08c901ad07:	int3
   0x00007e08c901ad08:	int3
   0x00007e08c901ad09:	int3
   0x00007e08c901ad0a:	int3
End of assembler dump.)";
