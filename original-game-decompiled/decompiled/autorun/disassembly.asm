; Ghidra listing for autorun.exe (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
00400000  IMAGE_DOS_HEADER 
00400080  IMAGE_RICH_HEADER 
; undefined 16 bytes at 004000c8
004000d8  IMAGE_NT_HEADERS32 
004001d0  IMAGE_SECTION_HEADER 
004001f8  IMAGE_SECTION_HEADER 
00400220  IMAGE_SECTION_HEADER 
00400248  IMAGE_SECTION_HEADER 
; undefined 400 bytes at 00400270

; ==== FUNCTION FUN_00401000 entry=00401000 sig=undefined __stdcall FUN_00401000(void)
00401000  56                   PUSH ESI
00401001  8b358c404000         MOV ESI,dword ptr [0x0040408c]
00401007  57                   PUSH EDI
00401008  6800000100           PUSH 0x10000
0040100d  6a02                 PUSH 0x2
0040100f  ffd6                 CALL ESI
00401011  8b3dc8404000         MOV EDI,dword ptr [0x004040c8]
00401017  50                   PUSH EAX
00401018  a3c0534000           MOV [0x004053c0],EAX
0040101d  ffd7                 CALL EDI
0040101f  6840800000           PUSH 0x8040
00401024  6a02                 PUSH 0x2
00401026  a3bc534000           MOV [0x004053bc],EAX
0040102b  ffd6                 CALL ESI
0040102d  50                   PUSH EAX
0040102e  a3f8534000           MOV [0x004053f8],EAX
00401033  ffd7                 CALL EDI
00401035  6800040000           PUSH 0x400
0040103a  6a02                 PUSH 0x2
0040103c  a3e8534000           MOV [0x004053e8],EAX
00401041  ffd6                 CALL ESI
00401043  50                   PUSH EAX
00401044  a3d8534000           MOV [0x004053d8],EAX
00401049  ffd7                 CALL EDI
0040104b  a3c4534000           MOV [0x004053c4],EAX
00401050  832000               AND dword ptr [EAX],0x0
00401053  6a01                 PUSH 0x1
00401055  58                   POP EAX
00401056  5f                   POP EDI
00401057  5e                   POP ESI
00401058  6a08                 PUSH 0x8
0040105a  8bc8                 MOV ECX,EAX
0040105c  5a                   POP EDX
0040105d  f6c101               TEST CL,0x1
00401060  740a                 JZ 0x0040106c
00401062  d1e9                 SHR ECX,0x1
00401064  81f12083b8ed         XOR ECX,0xedb88320
0040106a  eb02                 JMP 0x0040106e
0040106c  d1e9                 SHR ECX,0x1
0040106e  4a                   DEC EDX
0040106f  75ec                 JNZ 0x0040105d
00401071  8b15c4534000         MOV EDX,dword ptr [0x004053c4]
00401077  890c82               MOV dword ptr [EDX + EAX*0x4],ECX
0040107a  40                   INC EAX
0040107b  3d00010000           CMP EAX,0x100
00401080  7cd6                 JL 0x00401058
00401082  c3                   RET

; ==== FUNCTION FUN_00401083 entry=00401083 sig=undefined __stdcall FUN_00401083(void)
00401083  56                   PUSH ESI
00401084  8b3584404000         MOV ESI,dword ptr [0x00404084]
0040108a  57                   PUSH EDI
0040108b  ff35c0534000         PUSH dword ptr [0x004053c0]
00401091  ffd6                 CALL ESI
00401093  ff35c0534000         PUSH dword ptr [0x004053c0]
00401099  8b3d88404000         MOV EDI,dword ptr [0x00404088]
0040109f  ffd7                 CALL EDI
004010a1  ff35f8534000         PUSH dword ptr [0x004053f8]
004010a7  ffd6                 CALL ESI
004010a9  ff35f8534000         PUSH dword ptr [0x004053f8]
004010af  ffd7                 CALL EDI
004010b1  ff35d8534000         PUSH dword ptr [0x004053d8]
004010b7  ffd6                 CALL ESI
004010b9  ff35d8534000         PUSH dword ptr [0x004053d8]
004010bf  ffd7                 CALL EDI
004010c1  5f                   POP EDI
004010c2  5e                   POP ESI
004010c3  c3                   RET

; ==== FUNCTION FUN_004010c4 entry=004010c4 sig=int __cdecl FUN_004010c4(uint * param_1)
004010c4  55                   PUSH EBP
004010c5  8bec                 MOV EBP,ESP
004010c7  51                   PUSH ECX
004010c8  51                   PUSH ECX
004010c9  a1fc534000           MOV EAX,[0x004053fc]
004010ce  56                   PUSH ESI
004010cf  8945fc               MOV dword ptr [EBP + -0x4],EAX
004010d2  a1ec534000           MOV EAX,[0x004053ec]
004010d7  8945f8               MOV dword ptr [EBP + -0x8],EAX
004010da  8d45f8               LEA EAX,[EBP + -0x8]
004010dd  50                   PUSH EAX
004010de  8d45fc               LEA EAX,[EBP + -0x4]
004010e1  50                   PUSH EAX
004010e2  6a01                 PUSH 0x1
004010e4  e8380c0000           CALL 0x00401d21
004010e9  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004010ec  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
004010ef  83e001               AND EAX,0x1
004010f2  8901                 MOV dword ptr [ECX],EAX
004010f4  8d45f8               LEA EAX,[EBP + -0x8]
004010f7  50                   PUSH EAX
004010f8  8d45fc               LEA EAX,[EBP + -0x4]
004010fb  50                   PUSH EAX
004010fc  6a01                 PUSH 0x1
004010fe  e86a0c0000           CALL 0x00401d6d
00401103  8d45f8               LEA EAX,[EBP + -0x8]
00401106  50                   PUSH EAX
00401107  8d45fc               LEA EAX,[EBP + -0x4]
0040110a  50                   PUSH EAX
0040110b  6a02                 PUSH 0x2
0040110d  e80f0c0000           CALL 0x00401d21
00401112  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00401115  8d45f8               LEA EAX,[EBP + -0x8]
00401118  50                   PUSH EAX
00401119  8d45fc               LEA EAX,[EBP + -0x4]
0040111c  50                   PUSH EAX
0040111d  6a02                 PUSH 0x2
0040111f  83e603               AND ESI,0x3
00401122  e8460c0000           CALL 0x00401d6d
00401127  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040112a  83c430               ADD ESP,0x30
0040112d  a3fc534000           MOV [0x004053fc],EAX
00401132  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00401135  83ee00               SUB ESI,0x0
00401138  a3ec534000           MOV [0x004053ec],EAX
0040113d  7419                 JZ 0x00401158
0040113f  4e                   DEC ESI
00401140  740f                 JZ 0x00401151
00401142  4e                   DEC ESI
00401143  7405                 JZ 0x0040114a
00401145  6afe                 PUSH -0x2
00401147  58                   POP EAX
00401148  eb13                 JMP 0x0040115d
0040114a  e85a080000           CALL 0x004019a9
0040114f  eb0c                 JMP 0x0040115d
00401151  e85f070000           CALL 0x004018b5
00401156  eb05                 JMP 0x0040115d
00401158  e855060000           CALL 0x004017b2
0040115d  5e                   POP ESI
0040115e  c9                   LEAVE
0040115f  c3                   RET

; ==== FUNCTION FUN_00401160 entry=00401160 sig=undefined4 __cdecl FUN_00401160(uint param_1, uint param_2, uint * param_3, int param_4, int param_5, int * param_6, uint * param_7)
00401160  55                   PUSH EBP
00401161  8bec                 MOV EBP,ESP
00401163  81ec8c050000         SUB ESP,0x58c
00401169  8b5510               MOV EDX,dword ptr [EBP + 0x10]
0040116c  53                   PUSH EBX
0040116d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00401170  56                   PUSH ESI
00401171  57                   PUSH EDI
00401172  6a11                 PUSH 0x11
00401174  59                   POP ECX
00401175  33c0                 XOR EAX,EAX
00401177  8dbd78ffffff         LEA EDI,[EBP + 0xffffff78]
0040117d  8bf3                 MOV ESI,EBX
0040117f  f3ab                 STOSD.REP ES:EDI
00401181  8b02                 MOV EAX,dword ptr [EDX]
00401183  83c204               ADD EDX,0x4
00401186  ff848578ffffff       INC dword ptr [EBP + EAX*0x4 + 0xffffff78]
0040118d  8d848578ffffff       LEA EAX,[EBP + EAX*0x4 + 0xffffff78]
00401194  4e                   DEC ESI
00401195  75ea                 JNZ 0x00401181
00401197  399d78ffffff         CMP dword ptr [EBP + 0xffffff78],EBX
0040119d  7513                 JNZ 0x004011b2
0040119f  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004011a2  832000               AND dword ptr [EAX],0x0
004011a5  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
004011a8  832000               AND dword ptr [EAX],0x0
004011ab  33c0                 XOR EAX,EAX
004011ad  5f                   POP EDI
004011ae  5e                   POP ESI
004011af  5b                   POP EBX
004011b0  c9                   LEAVE
004011b1  c3                   RET
004011b2  8b7520               MOV ESI,dword ptr [EBP + 0x20]
004011b5  6a01                 PUSH 0x1
004011b7  5b                   POP EBX
004011b8  8d857cffffff         LEA EAX,[EBP + 0xffffff7c]
004011be  8b16                 MOV EDX,dword ptr [ESI]
004011c0  8bcb                 MOV ECX,EBX
004011c2  895520               MOV dword ptr [EBP + 0x20],EDX
004011c5  33ff                 XOR EDI,EDI
004011c7  3938                 CMP dword ptr [EAX],EDI
004011c9  7509                 JNZ 0x004011d4
004011cb  41                   INC ECX
004011cc  83c004               ADD EAX,0x4
004011cf  83f910               CMP ECX,0x10
004011d2  76f1                 JBE 0x004011c5
004011d4  3bd1                 CMP EDX,ECX
004011d6  894dfc               MOV dword ptr [EBP + -0x4],ECX
004011d9  7303                 JNC 0x004011de
004011db  894d20               MOV dword ptr [EBP + 0x20],ECX
004011de  6a10                 PUSH 0x10
004011e0  8d45b8               LEA EAX,[EBP + -0x48]
004011e3  5a                   POP EDX
004011e4  3938                 CMP dword ptr [EAX],EDI
004011e6  7508                 JNZ 0x004011f0
004011e8  4a                   DEC EDX
004011e9  83e804               SUB EAX,0x4
004011ec  3bd7                 CMP EDX,EDI
004011ee  75f4                 JNZ 0x004011e4
004011f0  395520               CMP dword ptr [EBP + 0x20],EDX
004011f3  8955ec               MOV dword ptr [EBP + -0x14],EDX
004011f6  7603                 JBE 0x004011fb
004011f8  895520               MOV dword ptr [EBP + 0x20],EDX
004011fb  8b4520               MOV EAX,dword ptr [EBP + 0x20]
004011fe  d3e3                 SHL EBX,CL
00401200  3bca                 CMP ECX,EDX
00401202  8906                 MOV dword ptr [ESI],EAX
00401204  731b                 JNC 0x00401221
00401206  8d848d78ffffff       LEA EAX,[EBP + ECX*0x4 + 0xffffff78]
0040120d  2b18                 SUB EBX,dword ptr [EAX]
0040120f  784c                 JS 0x0040125d
00401211  41                   INC ECX
00401212  8d341b               LEA ESI,[EBX + EBX*0x1]
00401215  83c004               ADD EAX,0x4
00401218  3bca                 CMP ECX,EDX
0040121a  8975f0               MOV dword ptr [EBP + -0x10],ESI
0040121d  8bde                 MOV EBX,ESI
0040121f  72ec                 JC 0x0040120d
00401221  8b8c9578ffffff       MOV ECX,dword ptr [EBP + EDX*0x4 + 0xffffff78]
00401228  8d849578ffffff       LEA EAX,[EBP + EDX*0x4 + 0xffffff78]
0040122f  2bd9                 SUB EBX,ECX
00401231  895df0               MOV dword ptr [EBP + -0x10],EBX
00401234  7827                 JS 0x0040125d
00401236  03cb                 ADD ECX,EBX
00401238  89bd38ffffff         MOV dword ptr [EBP + 0xffffff38],EDI
0040123e  8908                 MOV dword ptr [EAX],ECX
00401240  8d8d7cffffff         LEA ECX,[EBP + 0xffffff7c]
00401246  8dbd3cffffff         LEA EDI,[EBP + 0xffffff3c]
0040124c  33c0                 XOR EAX,EAX
0040124e  4a                   DEC EDX
0040124f  7414                 JZ 0x00401265
00401251  0301                 ADD EAX,dword ptr [ECX]
00401253  83c104               ADD ECX,0x4
00401256  8907                 MOV dword ptr [EDI],EAX
00401258  83c704               ADD EDI,0x4
0040125b  ebf1                 JMP 0x0040124e
0040125d  6afd                 PUSH -0x3
0040125f  58                   POP EAX
00401260  e948ffffff           JMP 0x004011ad
00401265  8b7510               MOV ESI,dword ptr [EBP + 0x10]
00401268  33d2                 XOR EDX,EDX
0040126a  8b06                 MOV EAX,dword ptr [ESI]
0040126c  33ff                 XOR EDI,EDI
0040126e  83c604               ADD ESI,0x4
00401271  3bc7                 CMP EAX,EDI
00401273  7418                 JZ 0x0040128d
00401275  8b8c8534ffffff       MOV ECX,dword ptr [EBP + EAX*0x4 + 0xffffff34]
0040127c  8d848534ffffff       LEA EAX,[EBP + EAX*0x4 + 0xffffff34]
00401283  89948d74faffff       MOV dword ptr [EBP + ECX*0x4 + 0xfffffa74],EDX
0040128a  41                   INC ECX
0040128b  8908                 MOV dword ptr [EAX],ECX
0040128d  42                   INC EDX
0040128e  3b5508               CMP EDX,dword ptr [EBP + 0x8]
00401291  72d7                 JC 0x0040126a
00401293  8b4520               MOV EAX,dword ptr [EBP + 0x20]
00401296  834df8ff             OR dword ptr [EBP + -0x8],0xffffffff
0040129a  8d8d74faffff         LEA ECX,[EBP + 0xfffffa74]
004012a0  33f6                 XOR ESI,ESI
004012a2  894d10               MOV dword ptr [EBP + 0x10],ECX
004012a5  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004012a8  f7d8                 NEG EAX
004012aa  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
004012ad  897dcc               MOV dword ptr [EBP + -0x34],EDI
004012b0  89bdf4feffff         MOV dword ptr [EBP + 0xfffffef4],EDI
004012b6  89bd34ffffff         MOV dword ptr [EBP + 0xffffff34],EDI
004012bc  897df4               MOV dword ptr [EBP + -0xc],EDI
004012bf  0f8f2c020000         JG 0x004014f1
004012c5  8d51ff               LEA EDX,[ECX + -0x1]
004012c8  8d8c8d78ffffff       LEA ECX,[EBP + ECX*0x4 + 0xffffff78]
004012cf  8955d8               MOV dword ptr [EBP + -0x28],EDX
004012d2  894ddc               MOV dword ptr [EBP + -0x24],ECX
004012d5  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
004012d8  8b09                 MOV ECX,dword ptr [ECX]
004012da  8bd1                 MOV EDX,ECX
004012dc  49                   DEC ECX
004012dd  85d2                 TEST EDX,EDX
004012df  894de0               MOV dword ptr [EBP + -0x20],ECX
004012e2  0f84f3010000         JZ 0x004014db
004012e8  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
004012eb  03c8                 ADD ECX,EAX
004012ed  394dfc               CMP dword ptr [EBP + -0x4],ECX
004012f0  0f8e07010000         JLE 0x004013fd
004012f6  8b55e0               MOV EDX,dword ptr [EBP + -0x20]
004012f9  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
004012fc  894dd4               MOV dword ptr [EBP + -0x2c],ECX
004012ff  8b4d20               MOV ECX,dword ptr [EBP + 0x20]
00401302  42                   INC EDX
00401303  f7d9                 NEG ECX
00401305  8955c4               MOV dword ptr [EBP + -0x3c],EDX
00401308  894dc0               MOV dword ptr [EBP + -0x40],ECX
0040130b  2bf8                 SUB EDI,EAX
0040130d  eb03                 JMP 0x00401312
0040130f  8b4dc0               MOV ECX,dword ptr [EBP + -0x40]
00401312  8b5520               MOV EDX,dword ptr [EBP + 0x20]
00401315  ff45f8               INC dword ptr [EBP + -0x8]
00401318  0155d4               ADD dword ptr [EBP + -0x2c],EDX
0040131b  03f9                 ADD EDI,ECX
0040131d  03c2                 ADD EAX,EDX
0040131f  3bd7                 CMP EDX,EDI
00401321  8945d0               MOV dword ptr [EBP + -0x30],EAX
00401324  897dc8               MOV dword ptr [EBP + -0x38],EDI
00401327  7c05                 JL 0x0040132e
00401329  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
0040132c  2bd0                 SUB EDX,EAX
0040132e  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
00401331  6a01                 PUSH 0x1
00401333  2bd8                 SUB EBX,EAX
00401335  58                   POP EAX
00401336  8bcb                 MOV ECX,EBX
00401338  d3e0                 SHL EAX,CL
0040133a  3b45c4               CMP EAX,dword ptr [EBP + -0x3c]
0040133d  7620                 JBE 0x0040135f
0040133f  8b75dc               MOV ESI,dword ptr [EBP + -0x24]
00401342  83c9ff               OR ECX,0xffffffff
00401345  2b4de0               SUB ECX,dword ptr [EBP + -0x20]
00401348  03c1                 ADD EAX,ECX
0040134a  43                   INC EBX
0040134b  3bda                 CMP EBX,EDX
0040134d  7310                 JNC 0x0040135f
0040134f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
00401352  83c604               ADD ESI,0x4
00401355  03c0                 ADD EAX,EAX
00401357  3bc1                 CMP EAX,ECX
00401359  7604                 JBE 0x0040135f
0040135b  2bc1                 SUB EAX,ECX
0040135d  ebeb                 JMP 0x0040134a
0040135f  6a01                 PUSH 0x1
00401361  8bcb                 MOV ECX,EBX
00401363  5e                   POP ESI
00401364  d3e6                 SHL ESI,CL
00401366  8d04f508000000       LEA EAX,[ESI*0x8 + 0x8]
0040136d  50                   PUSH EAX
0040136e  e87d0d0000           CALL 0x004020f0
00401373  85c0                 TEST EAX,EAX
00401375  59                   POP ECX
00401376  0f848f010000         JZ 0x0040150b
0040137c  8b551c               MOV EDX,dword ptr [EBP + 0x1c]
0040137f  8d4808               LEA ECX,[EAX + 0x8]
00401382  89451c               MOV dword ptr [EBP + 0x1c],EAX
00401385  894dcc               MOV dword ptr [EBP + -0x34],ECX
00401388  890a                 MOV dword ptr [EDX],ECX
0040138a  8b15b0534000         MOV EDX,dword ptr [0x004053b0]
00401390  8d543201             LEA EDX,[EDX + ESI*0x1 + 0x1]
00401394  8915b0534000         MOV dword ptr [0x004053b0],EDX
0040139a  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
0040139d  832000               AND dword ptr [EAX],0x0
004013a0  8bc2                 MOV EAX,EDX
004013a2  c1e002               SHL EAX,0x2
004013a5  8945bc               MOV dword ptr [EBP + -0x44],EAX
004013a8  8d8405f4feffff       LEA EAX,[EBP + EAX*0x1 + 0xfffffef4]
004013af  85d2                 TEST EDX,EDX
004013b1  8908                 MOV dword ptr [EAX],ECX
004013b3  7436                 JZ 0x004013eb
004013b5  8b55bc               MOV EDX,dword ptr [EBP + -0x44]
004013b8  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
004013bb  8b40fc               MOV EAX,dword ptr [EAX + -0x4]
004013be  80c310               ADD BL,0x10
004013c1  89bc1534ffffff       MOV dword ptr [EBP + EDX*0x1 + 0xffffff34],EDI
004013c8  8bd1                 MOV EDX,ECX
004013ca  8a4d20               MOV CL,byte ptr [EBP + 0x20]
004013cd  885deb               MOV byte ptr [EBP + -0x15],BL
004013d0  884dea               MOV byte ptr [EBP + -0x16],CL
004013d3  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
004013d6  2b4d20               SUB ECX,dword ptr [EBP + 0x20]
004013d9  8955e4               MOV dword ptr [EBP + -0x1c],EDX
004013dc  d3ef                 SHR EDI,CL
004013de  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
004013e1  8914f8               MOV dword ptr [EAX + EDI*0x8],EDX
004013e4  894cf804             MOV dword ptr [EAX + EDI*0x8 + 0x4],ECX
004013e8  8b7dc8               MOV EDI,dword ptr [EBP + -0x38]
004013eb  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
004013ee  3945fc               CMP dword ptr [EBP + -0x4],EAX
004013f1  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
004013f4  0f8f15ffffff         JG 0x0040130f
004013fa  8b5df0               MOV EBX,dword ptr [EBP + -0x10]
004013fd  8a4dfc               MOV CL,byte ptr [EBP + -0x4]
00401400  2ac8                 SUB CL,AL
00401402  884dea               MOV byte ptr [EBP + -0x16],CL
00401405  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00401408  8d8c8d74faffff       LEA ECX,[EBP + ECX*0x4 + 0xfffffa74]
0040140f  394d10               CMP dword ptr [EBP + 0x10],ECX
00401412  7206                 JC 0x0040141a
00401414  804debff             OR byte ptr [EBP + -0x15],0xff
00401418  eb3f                 JMP 0x00401459
0040141a  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
0040141d  8b09                 MOV ECX,dword ptr [ECX]
0040141f  394d0c               CMP dword ptr [EBP + 0xc],ECX
00401422  7618                 JBE 0x0040143c
00401424  8b5510               MOV EDX,dword ptr [EBP + 0x10]
00401427  81f900010000         CMP ECX,0x100
0040142d  0f92c1               SETC CL
00401430  668b12               MOV DX,word ptr [EDX]
00401433  83c10f               ADD ECX,0xf
00401436  668955e8             MOV word ptr [EBP + -0x18],DX
0040143a  eb16                 JMP 0x00401452
0040143c  2b4d0c               SUB ECX,dword ptr [EBP + 0xc]
0040143f  8b5514               MOV EDX,dword ptr [EBP + 0x14]
00401442  d1e1                 SHL ECX,0x1
00401444  668b1411             MOV DX,word ptr [ECX + EDX*0x1]
00401448  668955e8             MOV word ptr [EBP + -0x18],DX
0040144c  8b5518               MOV EDX,dword ptr [EBP + 0x18]
0040144f  8a0c11               MOV CL,byte ptr [ECX + EDX*0x1]
00401452  83451004             ADD dword ptr [EBP + 0x10],0x4
00401456  884deb               MOV byte ptr [EBP + -0x15],CL
00401459  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
0040145c  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
0040145f  6a01                 PUSH 0x1
00401461  2bc8                 SUB ECX,EAX
00401463  5f                   POP EDI
00401464  d3e7                 SHL EDI,CL
00401466  8bc8                 MOV ECX,EAX
00401468  d3ea                 SHR EDX,CL
0040146a  3bd6                 CMP EDX,ESI
0040146c  7321                 JNC 0x0040148f
0040146e  8b4dcc               MOV ECX,dword ptr [EBP + -0x34]
00401471  8d0cd1               LEA ECX,[ECX + EDX*0x8]
00401474  8b5de4               MOV EBX,dword ptr [EBP + -0x1c]
00401477  03d7                 ADD EDX,EDI
00401479  8919                 MOV dword ptr [ECX],EBX
0040147b  8b5de8               MOV EBX,dword ptr [EBP + -0x18]
0040147e  895904               MOV dword ptr [ECX + 0x4],EBX
00401481  8bdf                 MOV EBX,EDI
00401483  c1e303               SHL EBX,0x3
00401486  03cb                 ADD ECX,EBX
00401488  3bd6                 CMP EDX,ESI
0040148a  72e8                 JC 0x00401474
0040148c  8b5df0               MOV EBX,dword ptr [EBP + -0x10]
0040148f  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
00401492  6a01                 PUSH 0x1
00401494  5a                   POP EDX
00401495  d3e2                 SHL EDX,CL
00401497  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
0040149a  85d1                 TEST ECX,EDX
0040149c  7406                 JZ 0x004014a4
0040149e  33ca                 XOR ECX,EDX
004014a0  d1ea                 SHR EDX,0x1
004014a2  ebf6                 JMP 0x0040149a
004014a4  33ca                 XOR ECX,EDX
004014a6  894df4               MOV dword ptr [EBP + -0xc],ECX
004014a9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
004014ac  8d948d34ffffff       LEA EDX,[EBP + ECX*0x4 + 0xffffff34]
004014b3  6a01                 PUSH 0x1
004014b5  8bc8                 MOV ECX,EAX
004014b7  5f                   POP EDI
004014b8  d3e7                 SHL EDI,CL
004014ba  4f                   DEC EDI
004014bb  237df4               AND EDI,dword ptr [EBP + -0xc]
004014be  3b3a                 CMP EDI,dword ptr [EDX]
004014c0  740b                 JZ 0x004014cd
004014c2  2b4520               SUB EAX,dword ptr [EBP + 0x20]
004014c5  ff4df8               DEC dword ptr [EBP + -0x8]
004014c8  83ea04               SUB EDX,0x4
004014cb  ebe6                 JMP 0x004014b3
004014cd  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
004014d0  ff4de0               DEC dword ptr [EBP + -0x20]
004014d3  85c9                 TEST ECX,ECX
004014d5  0f850dfeffff         JNZ 0x004012e8
004014db  ff45fc               INC dword ptr [EBP + -0x4]
004014de  8345dc04             ADD dword ptr [EBP + -0x24],0x4
004014e2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
004014e5  ff45d8               INC dword ptr [EBP + -0x28]
004014e8  3b4dec               CMP ECX,dword ptr [EBP + -0x14]
004014eb  0f8ee4fdffff         JLE 0x004012d5
004014f1  837dec01             CMP dword ptr [EBP + -0x14],0x1
004014f5  0f84b0fcffff         JZ 0x004011ab
004014fb  85db                 TEST EBX,EBX
004014fd  0f84a8fcffff         JZ 0x004011ab
00401503  83c8ff               OR EAX,0xffffffff
00401506  e9a2fcffff           JMP 0x004011ad
0040150b  837df800             CMP dword ptr [EBP + -0x8],0x0
0040150f  740c                 JZ 0x0040151d
00401511  ffb5f4feffff         PUSH dword ptr [EBP + 0xfffffef4]
00401517  e808000000           CALL 0x00401524
0040151c  59                   POP ECX
0040151d  6afe                 PUSH -0x2
0040151f  e93bfdffff           JMP 0x0040125f

; ==== FUNCTION FUN_00401524 entry=00401524 sig=undefined __cdecl FUN_00401524(int param_1)
00401524  8b442404             MOV EAX,dword ptr [ESP + 0x4]
00401528  85c0                 TEST EAX,EAX
0040152a  7410                 JZ 0x0040153c
0040152c  56                   PUSH ESI
0040152d  8b70f8               MOV ESI,dword ptr [EAX + -0x8]
00401530  e83a0c0000           CALL 0x0040216f
00401535  85f6                 TEST ESI,ESI
00401537  8bc6                 MOV EAX,ESI
00401539  75f2                 JNZ 0x0040152d
0040153b  5e                   POP ESI
0040153c  c3                   RET

; ==== FUNCTION FUN_0040153d entry=0040153d sig=undefined4 __cdecl FUN_0040153d(int param_1, uint param_2, int param_3, uint param_4)
0040153d  55                   PUSH EBP
0040153e  8bec                 MOV EBP,ESP
00401540  83ec18               SUB ESP,0x18
00401543  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401546  53                   PUSH EBX
00401547  56                   PUSH ESI
00401548  57                   PUSH EDI
00401549  0fb7044548514000     MOVZX EAX,word ptr [EAX*0x2 + 0x405148]
00401551  8945ec               MOV dword ptr [EBP + -0x14],EAX
00401554  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00401557  0fb7044548514000     MOVZX EAX,word ptr [EAX*0x2 + 0x405148]
0040155f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401562  a1d4534000           MOV EAX,[0x004053d4]
00401567  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040156a  a1fc534000           MOV EAX,[0x004053fc]
0040156f  8945fc               MOV dword ptr [EBP + -0x4],EAX
00401572  a1ec534000           MOV EAX,[0x004053ec]
00401577  8945f8               MOV dword ptr [EBP + -0x8],EAX
0040157a  833de452400000       CMP dword ptr [0x004052e4],0x0
00401581  0f8507020000         JNZ 0x0040178e
00401587  8d45f8               LEA EAX,[EBP + -0x8]
0040158a  50                   PUSH EAX
0040158b  8d45fc               LEA EAX,[EBP + -0x4]
0040158e  50                   PUSH EAX
0040158f  ff750c               PUSH dword ptr [EBP + 0xc]
00401592  e88a070000           CALL 0x00401d21
00401597  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040159a  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
0040159d  83c40c               ADD ESP,0xc
004015a0  2345ec               AND EAX,dword ptr [EBP + -0x14]
004015a3  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004015a8  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004015ab  6a10                 PUSH 0x10
004015ad  5e                   POP ESI
004015ae  3bde                 CMP EBX,ESI
004015b0  7648                 JBE 0x004015fa
004015b2  81fbff000000         CMP EBX,0xff
004015b8  0f84d0010000         JZ 0x0040178e
004015be  8d45f8               LEA EAX,[EBP + -0x8]
004015c1  50                   PUSH EAX
004015c2  8d45fc               LEA EAX,[EBP + -0x4]
004015c5  50                   PUSH EAX
004015c6  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004015ca  50                   PUSH EAX
004015cb  e89d070000           CALL 0x00401d6d
004015d0  8d45f8               LEA EAX,[EBP + -0x8]
004015d3  2bde                 SUB EBX,ESI
004015d5  50                   PUSH EAX
004015d6  8d45fc               LEA EAX,[EBP + -0x4]
004015d9  50                   PUSH EAX
004015da  53                   PUSH EBX
004015db  e841070000           CALL 0x00401d21
004015e0  0fb7045d48514000     MOVZX EAX,word ptr [EBX*0x2 + 0x405148]
004015e8  8b0f                 MOV ECX,dword ptr [EDI]
004015ea  83c418               ADD ESP,0x18
004015ed  2345fc               AND EAX,dword ptr [EBP + -0x4]
004015f0  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004015f5  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004015f8  ebb4                 JMP 0x004015ae
004015fa  8d45f8               LEA EAX,[EBP + -0x8]
004015fd  50                   PUSH EAX
004015fe  8d45fc               LEA EAX,[EBP + -0x4]
00401601  50                   PUSH EAX
00401602  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
00401606  50                   PUSH EAX
00401607  e861070000           CALL 0x00401d6d
0040160c  83c40c               ADD ESP,0xc
0040160f  3bde                 CMP EBX,ESI
00401611  7537                 JNZ 0x0040164a
00401613  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
00401616  8b0dbc534000         MOV ECX,dword ptr [0x004053bc]
0040161c  ff45f4               INC dword ptr [EBP + -0xc]
0040161f  8a4704               MOV AL,byte ptr [EDI + 0x4]
00401622  817df400800000       CMP dword ptr [EBP + -0xc],0x8000
00401629  880411               MOV byte ptr [ECX + EDX*0x1],AL
0040162c  0f8548ffffff         JNZ 0x0040157a
00401632  c705d453400000800000 MOV dword ptr [0x004053d4],0x8000
0040163c  e83d070000           CALL 0x00401d7e
00401641  8365f400             AND dword ptr [EBP + -0xc],0x0
00401645  e930ffffff           JMP 0x0040157a
0040164a  83fb0f               CMP EBX,0xf
0040164d  0f8440010000         JZ 0x00401793
00401653  8d45f8               LEA EAX,[EBP + -0x8]
00401656  50                   PUSH EAX
00401657  8d45fc               LEA EAX,[EBP + -0x4]
0040165a  50                   PUSH EAX
0040165b  53                   PUSH EBX
0040165c  e8c0060000           CALL 0x00401d21
00401661  0fb7345d48514000     MOVZX ESI,word ptr [EBX*0x2 + 0x405148]
00401669  0fb74704             MOVZX EAX,word ptr [EDI + 0x4]
0040166d  2375fc               AND ESI,dword ptr [EBP + -0x4]
00401670  03f0                 ADD ESI,EAX
00401672  8d45f8               LEA EAX,[EBP + -0x8]
00401675  50                   PUSH EAX
00401676  8d45fc               LEA EAX,[EBP + -0x4]
00401679  50                   PUSH EAX
0040167a  53                   PUSH EBX
0040167b  e8ed060000           CALL 0x00401d6d
00401680  8d45f8               LEA EAX,[EBP + -0x8]
00401683  50                   PUSH EAX
00401684  8d45fc               LEA EAX,[EBP + -0x4]
00401687  50                   PUSH EAX
00401688  ff7514               PUSH dword ptr [EBP + 0x14]
0040168b  e891060000           CALL 0x00401d21
00401690  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401693  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
00401696  83c424               ADD ESP,0x24
00401699  2345e8               AND EAX,dword ptr [EBP + -0x18]
0040169c  0fb65cc107           MOVZX EBX,byte ptr [ECX + EAX*0x8 + 0x7]
004016a1  8d3cc1               LEA EDI,[ECX + EAX*0x8]
004016a4  83fb10               CMP EBX,0x10
004016a7  7641                 JBE 0x004016ea
004016a9  81fbff000000         CMP EBX,0xff
004016af  0f84d9000000         JZ 0x0040178e
004016b5  8d45f8               LEA EAX,[EBP + -0x8]
004016b8  83eb10               SUB EBX,0x10
004016bb  50                   PUSH EAX
004016bc  8d45fc               LEA EAX,[EBP + -0x4]
004016bf  50                   PUSH EAX
004016c0  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004016c4  50                   PUSH EAX
004016c5  e8a3060000           CALL 0x00401d6d
004016ca  8d45f8               LEA EAX,[EBP + -0x8]
004016cd  50                   PUSH EAX
004016ce  8d45fc               LEA EAX,[EBP + -0x4]
004016d1  50                   PUSH EAX
004016d2  53                   PUSH EBX
004016d3  e849060000           CALL 0x00401d21
004016d8  0fb7045d48514000     MOVZX EAX,word ptr [EBX*0x2 + 0x405148]
004016e0  8b0f                 MOV ECX,dword ptr [EDI]
004016e2  83c418               ADD ESP,0x18
004016e5  2345fc               AND EAX,dword ptr [EBP + -0x4]
004016e8  ebb2                 JMP 0x0040169c
004016ea  8d45f8               LEA EAX,[EBP + -0x8]
004016ed  50                   PUSH EAX
004016ee  8d45fc               LEA EAX,[EBP + -0x4]
004016f1  50                   PUSH EAX
004016f2  0fb64706             MOVZX EAX,byte ptr [EDI + 0x6]
004016f6  50                   PUSH EAX
004016f7  e871060000           CALL 0x00401d6d
004016fc  8d45f8               LEA EAX,[EBP + -0x8]
004016ff  50                   PUSH EAX
00401700  8d45fc               LEA EAX,[EBP + -0x4]
00401703  50                   PUSH EAX
00401704  53                   PUSH EBX
00401705  e817060000           CALL 0x00401d21
0040170a  0fb70c5d48514000     MOVZX ECX,word ptr [EBX*0x2 + 0x405148]
00401712  234dfc               AND ECX,dword ptr [EBP + -0x4]
00401715  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00401718  2bc1                 SUB EAX,ECX
0040171a  0fb74f04             MOVZX ECX,word ptr [EDI + 0x4]
0040171e  2bc1                 SUB EAX,ECX
00401720  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401723  8d45f8               LEA EAX,[EBP + -0x8]
00401726  50                   PUSH EAX
00401727  8d45fc               LEA EAX,[EBP + -0x4]
0040172a  50                   PUSH EAX
0040172b  53                   PUSH EBX
0040172c  e83c060000           CALL 0x00401d6d
00401731  83c424               ADD ESP,0x24
00401734  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
00401737  8b7df4               MOV EDI,dword ptr [EBP + -0xc]
0040173a  81e2ff7f0000         AND EDX,0x7fff
00401740  b800800000           MOV EAX,0x8000
00401745  3bd7                 CMP EDX,EDI
00401747  7604                 JBE 0x0040174d
00401749  2bc2                 SUB EAX,EDX
0040174b  eb02                 JMP 0x0040174f
0040174d  2bc7                 SUB EAX,EDI
0040174f  3bc6                 CMP EAX,ESI
00401751  7602                 JBE 0x00401755
00401753  8bc6                 MOV EAX,ESI
00401755  2bf0                 SUB ESI,EAX
00401757  8b0dbc534000         MOV ECX,dword ptr [0x004053bc]
0040175d  8a1c11               MOV BL,byte ptr [ECX + EDX*0x1]
00401760  881c39               MOV byte ptr [ECX + EDI*0x1],BL
00401763  47                   INC EDI
00401764  42                   INC EDX
00401765  48                   DEC EAX
00401766  75ef                 JNZ 0x00401757
00401768  b800800000           MOV EAX,0x8000
0040176d  8955f0               MOV dword ptr [EBP + -0x10],EDX
00401770  3bf8                 CMP EDI,EAX
00401772  897df4               MOV dword ptr [EBP + -0xc],EDI
00401775  750e                 JNZ 0x00401785
00401777  a3d4534000           MOV [0x004053d4],EAX
0040177c  e8fd050000           CALL 0x00401d7e
00401781  8365f400             AND dword ptr [EBP + -0xc],0x0
00401785  85f6                 TEST ESI,ESI
00401787  77ab                 JA 0x00401734
00401789  e9ecfdffff           JMP 0x0040157a
0040178e  83c8ff               OR EAX,0xffffffff
00401791  eb1a                 JMP 0x004017ad
00401793  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401796  a3fc534000           MOV [0x004053fc],EAX
0040179b  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
0040179e  a3ec534000           MOV [0x004053ec],EAX
004017a3  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
004017a6  a3d4534000           MOV [0x004053d4],EAX
004017ab  33c0                 XOR EAX,EAX
004017ad  5f                   POP EDI
004017ae  5e                   POP ESI
004017af  5b                   POP EBX
004017b0  c9                   LEAVE
004017b1  c3                   RET

; ==== FUNCTION FUN_004017b2 entry=004017b2 sig=undefined4 __stdcall FUN_004017b2(void)
004017b2  55                   PUSH EBP
004017b3  8bec                 MOV EBP,ESP
004017b5  51                   PUSH ECX
004017b6  51                   PUSH ECX
004017b7  a1fc534000           MOV EAX,[0x004053fc]
004017bc  53                   PUSH EBX
004017bd  8b1dd4534000         MOV EBX,dword ptr [0x004053d4]
004017c3  56                   PUSH ESI
004017c4  8945fc               MOV dword ptr [EBP + -0x4],EAX
004017c7  a1ec534000           MOV EAX,[0x004053ec]
004017cc  8d4df8               LEA ECX,[EBP + -0x8]
004017cf  57                   PUSH EDI
004017d0  51                   PUSH ECX
004017d1  8945f8               MOV dword ptr [EBP + -0x8],EAX
004017d4  8d4dfc               LEA ECX,[EBP + -0x4]
004017d7  83e007               AND EAX,0x7
004017da  51                   PUSH ECX
004017db  50                   PUSH EAX
004017dc  e88c050000           CALL 0x00401d6d
004017e1  8d45f8               LEA EAX,[EBP + -0x8]
004017e4  50                   PUSH EAX
004017e5  8d45fc               LEA EAX,[EBP + -0x4]
004017e8  50                   PUSH EAX
004017e9  6a10                 PUSH 0x10
004017eb  e831050000           CALL 0x00401d21
004017f0  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
004017f3  8d45f8               LEA EAX,[EBP + -0x8]
004017f6  50                   PUSH EAX
004017f7  8d45fc               LEA EAX,[EBP + -0x4]
004017fa  bfffff0000           MOV EDI,0xffff
004017ff  50                   PUSH EAX
00401800  6a10                 PUSH 0x10
00401802  23f7                 AND ESI,EDI
00401804  e864050000           CALL 0x00401d6d
00401809  8d45f8               LEA EAX,[EBP + -0x8]
0040180c  50                   PUSH EAX
0040180d  8d45fc               LEA EAX,[EBP + -0x4]
00401810  50                   PUSH EAX
00401811  6a10                 PUSH 0x10
00401813  e809050000           CALL 0x00401d21
00401818  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
0040181b  83c430               ADD ESP,0x30
0040181e  f7d0                 NOT EAX
00401820  23c7                 AND EAX,EDI
00401822  3bf0                 CMP ESI,EAX
00401824  0f8586000000         JNZ 0x004018b0
0040182a  8d45f8               LEA EAX,[EBP + -0x8]
0040182d  50                   PUSH EAX
0040182e  8d45fc               LEA EAX,[EBP + -0x4]
00401831  50                   PUSH EAX
00401832  6a10                 PUSH 0x10
00401834  e834050000           CALL 0x00401d6d
00401839  83c40c               ADD ESP,0xc
0040183c  85f6                 TEST ESI,ESI
0040183e  7453                 JZ 0x00401893
00401840  bf00800000           MOV EDI,0x8000
00401845  833de452400000       CMP dword ptr [0x004052e4],0x0
0040184c  7562                 JNZ 0x004018b0
0040184e  8d45f8               LEA EAX,[EBP + -0x8]
00401851  50                   PUSH EAX
00401852  8d45fc               LEA EAX,[EBP + -0x4]
00401855  50                   PUSH EAX
00401856  6a08                 PUSH 0x8
00401858  e8c4040000           CALL 0x00401d21
0040185d  8b0dbc534000         MOV ECX,dword ptr [0x004053bc]
00401863  8a45fc               MOV AL,byte ptr [EBP + -0x4]
00401866  83c40c               ADD ESP,0xc
00401869  880419               MOV byte ptr [ECX + EBX*0x1],AL
0040186c  43                   INC EBX
0040186d  3bdf                 CMP EBX,EDI
0040186f  750d                 JNZ 0x0040187e
00401871  893dd4534000         MOV dword ptr [0x004053d4],EDI
00401877  e802050000           CALL 0x00401d7e
0040187c  33db                 XOR EBX,EBX
0040187e  8d45f8               LEA EAX,[EBP + -0x8]
00401881  50                   PUSH EAX
00401882  8d45fc               LEA EAX,[EBP + -0x4]
00401885  50                   PUSH EAX
00401886  6a08                 PUSH 0x8
00401888  e8e0040000           CALL 0x00401d6d
0040188d  83c40c               ADD ESP,0xc
00401890  4e                   DEC ESI
00401891  75b2                 JNZ 0x00401845
00401893  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401896  891dd4534000         MOV dword ptr [0x004053d4],EBX
0040189c  a3fc534000           MOV [0x004053fc],EAX
004018a1  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004018a4  a3ec534000           MOV [0x004053ec],EAX
004018a9  33c0                 XOR EAX,EAX
004018ab  5f                   POP EDI
004018ac  5e                   POP ESI
004018ad  5b                   POP EBX
004018ae  c9                   LEAVE
004018af  c3                   RET
004018b0  83c8ff               OR EAX,0xffffffff
004018b3  ebf6                 JMP 0x004018ab

; ==== FUNCTION FUN_004018b5 entry=004018b5 sig=int __stdcall FUN_004018b5(void)
004018b5  55                   PUSH EBP
004018b6  8bec                 MOV EBP,ESP
004018b8  81ec90040000         SUB ESP,0x490
004018be  56                   PUSH ESI
004018bf  57                   PUSH EDI
004018c0  6a08                 PUSH 0x8
004018c2  b990000000           MOV ECX,0x90
004018c7  58                   POP EAX
004018c8  8dbd70fbffff         LEA EDI,[EBP + 0xfffffb70]
004018ce  f3ab                 STOSD.REP ES:EDI
004018d0  6a70                 PUSH 0x70
004018d2  8dbdb0fdffff         LEA EDI,[EBP + 0xfffffdb0]
004018d8  59                   POP ECX
004018d9  6a09                 PUSH 0x9
004018db  58                   POP EAX
004018dc  f3ab                 STOSD.REP ES:EDI
004018de  6a18                 PUSH 0x18
004018e0  8dbd70ffffff         LEA EDI,[EBP + 0xffffff70]
004018e6  59                   POP ECX
004018e7  6a07                 PUSH 0x7
004018e9  5a                   POP EDX
004018ea  8bc2                 MOV EAX,EDX
004018ec  6a08                 PUSH 0x8
004018ee  f3ab                 STOSD.REP ES:EDI
004018f0  59                   POP ECX
004018f1  8d7dd0               LEA EDI,[EBP + -0x30]
004018f4  51                   PUSH ECX
004018f5  8955f8               MOV dword ptr [EBP + -0x8],EDX
004018f8  58                   POP EAX
004018f9  f3ab                 STOSD.REP ES:EDI
004018fb  8d45f8               LEA EAX,[EBP + -0x8]
004018fe  50                   PUSH EAX
004018ff  8d45fc               LEA EAX,[EBP + -0x4]
00401902  50                   PUSH EAX
00401903  6890504000           PUSH 0x405090
00401908  8d8570fbffff         LEA EAX,[EBP + 0xfffffb70]
0040190e  6850504000           PUSH 0x405050
00401913  50                   PUSH EAX
00401914  6801010000           PUSH 0x101
00401919  6820010000           PUSH 0x120
0040191e  e83df8ffff           CALL 0x00401160
00401923  83c41c               ADD ESP,0x1c
00401926  85c0                 TEST EAX,EAX
00401928  757b                 JNZ 0x004019a5
0040192a  6a1e                 PUSH 0x1e
0040192c  8dbd70fbffff         LEA EDI,[EBP + 0xfffffb70]
00401932  59                   POP ECX
00401933  6a05                 PUSH 0x5
00401935  58                   POP EAX
00401936  f3ab                 STOSD.REP ES:EDI
00401938  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040193b  8d45f0               LEA EAX,[EBP + -0x10]
0040193e  50                   PUSH EAX
0040193f  8d45f4               LEA EAX,[EBP + -0xc]
00401942  50                   PUSH EAX
00401943  680c514000           PUSH 0x40510c
00401948  8d8570fbffff         LEA EAX,[EBP + 0xfffffb70]
0040194e  68d0504000           PUSH 0x4050d0
00401953  50                   PUSH EAX
00401954  6a00                 PUSH 0x0
00401956  6a1e                 PUSH 0x1e
00401958  e803f8ffff           CALL 0x00401160
0040195d  8bf0                 MOV ESI,EAX
0040195f  83c41c               ADD ESP,0x1c
00401962  83feff               CMP ESI,-0x1
00401965  7d0d                 JGE 0x00401974
00401967  ff75fc               PUSH dword ptr [EBP + -0x4]
0040196a  e8b5fbffff           CALL 0x00401524
0040196f  59                   POP ECX
00401970  8bc6                 MOV EAX,ESI
00401972  eb31                 JMP 0x004019a5
00401974  ff75f0               PUSH dword ptr [EBP + -0x10]
00401977  ff75f4               PUSH dword ptr [EBP + -0xc]
0040197a  ff75f8               PUSH dword ptr [EBP + -0x8]
0040197d  ff75fc               PUSH dword ptr [EBP + -0x4]
00401980  e8b8fbffff           CALL 0x0040153d
00401985  83c410               ADD ESP,0x10
00401988  85c0                 TEST EAX,EAX
0040198a  7405                 JZ 0x00401991
0040198c  83c8ff               OR EAX,0xffffffff
0040198f  eb14                 JMP 0x004019a5
00401991  ff75fc               PUSH dword ptr [EBP + -0x4]
00401994  e88bfbffff           CALL 0x00401524
00401999  ff75f4               PUSH dword ptr [EBP + -0xc]
0040199c  e883fbffff           CALL 0x00401524
004019a1  59                   POP ECX
004019a2  33c0                 XOR EAX,EAX
004019a4  59                   POP ECX
004019a5  5f                   POP EDI
004019a6  5e                   POP ESI
004019a7  c9                   LEAVE
004019a8  c3                   RET

; ==== FUNCTION FUN_004019a9 entry=004019a9 sig=int __stdcall FUN_004019a9(void)
004019a9  55                   PUSH EBP
004019aa  8bec                 MOV EBP,ESP
004019ac  81ec18050000         SUB ESP,0x518
004019b2  a1fc534000           MOV EAX,[0x004053fc]
004019b7  53                   PUSH EBX
004019b8  8945fc               MOV dword ptr [EBP + -0x4],EAX
004019bb  a1ec534000           MOV EAX,[0x004053ec]
004019c0  8945f8               MOV dword ptr [EBP + -0x8],EAX
004019c3  56                   PUSH ESI
004019c4  8d45f8               LEA EAX,[EBP + -0x8]
004019c7  57                   PUSH EDI
004019c8  50                   PUSH EAX
004019c9  8d45fc               LEA EAX,[EBP + -0x4]
004019cc  50                   PUSH EAX
004019cd  6a05                 PUSH 0x5
004019cf  5e                   POP ESI
004019d0  56                   PUSH ESI
004019d1  e84b030000           CALL 0x00401d21
004019d6  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
004019d9  8d45f8               LEA EAX,[EBP + -0x8]
004019dc  50                   PUSH EAX
004019dd  8d45fc               LEA EAX,[EBP + -0x4]
004019e0  83e31f               AND EBX,0x1f
004019e3  50                   PUSH EAX
004019e4  56                   PUSH ESI
004019e5  81c301010000         ADD EBX,0x101
004019eb  e87d030000           CALL 0x00401d6d
004019f0  8d45f8               LEA EAX,[EBP + -0x8]
004019f3  50                   PUSH EAX
004019f4  8d45fc               LEA EAX,[EBP + -0x4]
004019f7  50                   PUSH EAX
004019f8  56                   PUSH ESI
004019f9  e823030000           CALL 0x00401d21
004019fe  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401a01  8d45f8               LEA EAX,[EBP + -0x8]
00401a04  50                   PUSH EAX
00401a05  83e71f               AND EDI,0x1f
00401a08  8d45fc               LEA EAX,[EBP + -0x4]
00401a0b  47                   INC EDI
00401a0c  50                   PUSH EAX
00401a0d  56                   PUSH ESI
00401a0e  897dec               MOV dword ptr [EBP + -0x14],EDI
00401a11  e857030000           CALL 0x00401d6d
00401a16  8d45f8               LEA EAX,[EBP + -0x8]
00401a19  50                   PUSH EAX
00401a1a  8d45fc               LEA EAX,[EBP + -0x4]
00401a1d  50                   PUSH EAX
00401a1e  6a04                 PUSH 0x4
00401a20  e8fc020000           CALL 0x00401d21
00401a25  8b75fc               MOV ESI,dword ptr [EBP + -0x4]
00401a28  8d45f8               LEA EAX,[EBP + -0x8]
00401a2b  50                   PUSH EAX
00401a2c  8d45fc               LEA EAX,[EBP + -0x4]
00401a2f  83e60f               AND ESI,0xf
00401a32  50                   PUSH EAX
00401a33  6a04                 PUSH 0x4
00401a35  83c604               ADD ESI,0x4
00401a38  e830030000           CALL 0x00401d6d
00401a3d  83c448               ADD ESP,0x48
00401a40  81fb1e010000         CMP EBX,0x11e
00401a46  0f87cd020000         JA 0x00401d19
00401a4c  83ff1e               CMP EDI,0x1e
00401a4f  0f87c4020000         JA 0x00401d19
00401a55  33c0                 XOR EAX,EAX
00401a57  85f6                 TEST ESI,ESI
00401a59  7651                 JBE 0x00401aac
00401a5b  c745f004504000       MOV dword ptr [EBP + -0x10],0x405004
00401a62  8975d8               MOV dword ptr [EBP + -0x28],ESI
00401a65  8975e0               MOV dword ptr [EBP + -0x20],ESI
00401a68  8d45f8               LEA EAX,[EBP + -0x8]
00401a6b  50                   PUSH EAX
00401a6c  8d45fc               LEA EAX,[EBP + -0x4]
00401a6f  50                   PUSH EAX
00401a70  6a03                 PUSH 0x3
00401a72  e8aa020000           CALL 0x00401d21
00401a77  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
00401a7a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401a7d  83e007               AND EAX,0x7
00401a80  8b09                 MOV ECX,dword ptr [ECX]
00401a82  89848de8faffff       MOV dword ptr [EBP + ECX*0x4 + 0xfffffae8],EAX
00401a89  8d45f8               LEA EAX,[EBP + -0x8]
00401a8c  50                   PUSH EAX
00401a8d  8d45fc               LEA EAX,[EBP + -0x4]
00401a90  50                   PUSH EAX
00401a91  6a03                 PUSH 0x3
00401a93  e8d5020000           CALL 0x00401d6d
00401a98  8345f004             ADD dword ptr [EBP + -0x10],0x4
00401a9c  83c418               ADD ESP,0x18
00401a9f  ff4dd8               DEC dword ptr [EBP + -0x28]
00401aa2  75c4                 JNZ 0x00401a68
00401aa4  83fe13               CMP ESI,0x13
00401aa7  731e                 JNC 0x00401ac7
00401aa9  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401aac  8d048504504000       LEA EAX,[EAX*0x4 + 0x405004]
00401ab3  8b08                 MOV ECX,dword ptr [EAX]
00401ab5  83c004               ADD EAX,0x4
00401ab8  83a48de8faffff00     AND dword ptr [EBP + ECX*0x4 + 0xfffffae8],0x0
00401ac0  3d50504000           CMP EAX,0x405050
00401ac5  7cec                 JL 0x00401ab3
00401ac7  8d45e8               LEA EAX,[EBP + -0x18]
00401aca  c745e807000000       MOV dword ptr [EBP + -0x18],0x7
00401ad1  50                   PUSH EAX
00401ad2  8d45f4               LEA EAX,[EBP + -0xc]
00401ad5  50                   PUSH EAX
00401ad6  6a00                 PUSH 0x0
00401ad8  8d85e8faffff         LEA EAX,[EBP + 0xfffffae8]
00401ade  6a00                 PUSH 0x0
00401ae0  50                   PUSH EAX
00401ae1  6a13                 PUSH 0x13
00401ae3  6a13                 PUSH 0x13
00401ae5  e876f6ffff           CALL 0x00401160
00401aea  8bf0                 MOV ESI,EAX
00401aec  83c41c               ADD ESP,0x1c
00401aef  85f6                 TEST ESI,ESI
00401af1  7411                 JZ 0x00401b04
00401af3  83feff               CMP ESI,-0x1
00401af6  0f85eb010000         JNZ 0x00401ce7
00401afc  ff75f4               PUSH dword ptr [EBP + -0xc]
00401aff  e9dd010000           JMP 0x00401ce1
00401b04  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
00401b07  8365f000             AND dword ptr [EBP + -0x10],0x0
00401b0b  8d041f               LEA EAX,[EDI + EBX*0x1]
00401b0e  33f6                 XOR ESI,ESI
00401b10  0fb70c4d48514000     MOVZX ECX,word ptr [ECX*0x2 + 0x405148]
00401b18  85c0                 TEST EAX,EAX
00401b1a  894de0               MOV dword ptr [EBP + -0x20],ECX
00401b1d  0f862a010000         JBE 0x00401c4d
00401b23  8d45f8               LEA EAX,[EBP + -0x8]
00401b26  50                   PUSH EAX
00401b27  8d45fc               LEA EAX,[EBP + -0x4]
00401b2a  50                   PUSH EAX
00401b2b  ff75e8               PUSH dword ptr [EBP + -0x18]
00401b2e  e8ee010000           CALL 0x00401d21
00401b33  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
00401b36  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
00401b39  2345fc               AND EAX,dword ptr [EBP + -0x4]
00401b3c  8d04c1               LEA EAX,[ECX + EAX*0x8]
00401b3f  8d4df8               LEA ECX,[EBP + -0x8]
00401b42  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00401b45  51                   PUSH ECX
00401b46  0fb64006             MOVZX EAX,byte ptr [EAX + 0x6]
00401b4a  8d4dfc               LEA ECX,[EBP + -0x4]
00401b4d  51                   PUSH ECX
00401b4e  50                   PUSH EAX
00401b4f  e819020000           CALL 0x00401d6d
00401b54  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00401b57  83c418               ADD ESP,0x18
00401b5a  0fb74004             MOVZX EAX,word ptr [EAX + 0x4]
00401b5e  83f810               CMP EAX,0x10
00401b61  7310                 JNC 0x00401b73
00401b63  8984b5e8faffff       MOV dword ptr [EBP + ESI*0x4 + 0xfffffae8],EAX
00401b6a  8945f0               MOV dword ptr [EBP + -0x10],EAX
00401b6d  46                   INC ESI
00401b6e  e9cf000000           JMP 0x00401c42
00401b73  7556                 JNZ 0x00401bcb
00401b75  8d45f8               LEA EAX,[EBP + -0x8]
00401b78  50                   PUSH EAX
00401b79  8d45fc               LEA EAX,[EBP + -0x4]
00401b7c  50                   PUSH EAX
00401b7d  6a02                 PUSH 0x2
00401b7f  e89d010000           CALL 0x00401d21
00401b84  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401b87  8d45f8               LEA EAX,[EBP + -0x8]
00401b8a  50                   PUSH EAX
00401b8b  8d45fc               LEA EAX,[EBP + -0x4]
00401b8e  83e703               AND EDI,0x3
00401b91  50                   PUSH EAX
00401b92  6a02                 PUSH 0x2
00401b94  83c703               ADD EDI,0x3
00401b97  e8d1010000           CALL 0x00401d6d
00401b9c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401b9f  8d143e               LEA EDX,[ESI + EDI*0x1]
00401ba2  03c3                 ADD EAX,EBX
00401ba4  83c418               ADD ESP,0x18
00401ba7  3bc2                 CMP EAX,EDX
00401ba9  0f826a010000         JC 0x00401d19
00401baf  85ff                 TEST EDI,EDI
00401bb1  0f8488000000         JZ 0x00401c3f
00401bb7  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00401bba  8db4b5e8faffff       LEA ESI,[EBP + ESI*0x4 + 0xfffffae8]
00401bc1  8bcf                 MOV ECX,EDI
00401bc3  8bfe                 MOV EDI,ESI
00401bc5  f3ab                 STOSD.REP ES:EDI
00401bc7  8bf2                 MOV ESI,EDX
00401bc9  eb74                 JMP 0x00401c3f
00401bcb  83f811               CMP EAX,0x11
00401bce  8d45f8               LEA EAX,[EBP + -0x8]
00401bd1  50                   PUSH EAX
00401bd2  8d45fc               LEA EAX,[EBP + -0x4]
00401bd5  50                   PUSH EAX
00401bd6  751c                 JNZ 0x00401bf4
00401bd8  6a03                 PUSH 0x3
00401bda  e842010000           CALL 0x00401d21
00401bdf  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401be2  8d45f8               LEA EAX,[EBP + -0x8]
00401be5  50                   PUSH EAX
00401be6  8d45fc               LEA EAX,[EBP + -0x4]
00401be9  83e707               AND EDI,0x7
00401bec  50                   PUSH EAX
00401bed  83c703               ADD EDI,0x3
00401bf0  6a03                 PUSH 0x3
00401bf2  eb1a                 JMP 0x00401c0e
00401bf4  6a07                 PUSH 0x7
00401bf6  e826010000           CALL 0x00401d21
00401bfb  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
00401bfe  8d45f8               LEA EAX,[EBP + -0x8]
00401c01  50                   PUSH EAX
00401c02  8d45fc               LEA EAX,[EBP + -0x4]
00401c05  83e77f               AND EDI,0x7f
00401c08  50                   PUSH EAX
00401c09  83c70b               ADD EDI,0xb
00401c0c  6a07                 PUSH 0x7
00401c0e  e85a010000           CALL 0x00401d6d
00401c13  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
00401c16  8d143e               LEA EDX,[ESI + EDI*0x1]
00401c19  03c3                 ADD EAX,EBX
00401c1b  83c418               ADD ESP,0x18
00401c1e  3bc2                 CMP EAX,EDX
00401c20  0f82f3000000         JC 0x00401d19
00401c26  85ff                 TEST EDI,EDI
00401c28  7411                 JZ 0x00401c3b
00401c2a  8db4b5e8faffff       LEA ESI,[EBP + ESI*0x4 + 0xfffffae8]
00401c31  8bcf                 MOV ECX,EDI
00401c33  33c0                 XOR EAX,EAX
00401c35  8bfe                 MOV EDI,ESI
00401c37  f3ab                 STOSD.REP ES:EDI
00401c39  8bf2                 MOV ESI,EDX
00401c3b  8365f000             AND dword ptr [EBP + -0x10],0x0
00401c3f  8b7dec               MOV EDI,dword ptr [EBP + -0x14]
00401c42  8d041f               LEA EAX,[EDI + EBX*0x1]
00401c45  3bc6                 CMP EAX,ESI
00401c47  0f87d6feffff         JA 0x00401b23
00401c4d  ff75f4               PUSH dword ptr [EBP + -0xc]
00401c50  e8cff8ffff           CALL 0x00401524
00401c55  a16c514000           MOV EAX,[0x0040516c]
00401c5a  8945e8               MOV dword ptr [EBP + -0x18],EAX
00401c5d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
00401c60  a3fc534000           MOV [0x004053fc],EAX
00401c65  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
00401c68  a3ec534000           MOV [0x004053ec],EAX
00401c6d  8d45e8               LEA EAX,[EBP + -0x18]
00401c70  50                   PUSH EAX
00401c71  8d45f4               LEA EAX,[EBP + -0xc]
00401c74  50                   PUSH EAX
00401c75  6890504000           PUSH 0x405090
00401c7a  8d85e8faffff         LEA EAX,[EBP + 0xfffffae8]
00401c80  6850504000           PUSH 0x405050
00401c85  50                   PUSH EAX
00401c86  6801010000           PUSH 0x101
00401c8b  53                   PUSH EBX
00401c8c  e8cff4ffff           CALL 0x00401160
00401c91  8bf0                 MOV ESI,EAX
00401c93  83c420               ADD ESP,0x20
00401c96  85f6                 TEST ESI,ESI
00401c98  0f8555feffff         JNZ 0x00401af3
00401c9e  a170514000           MOV EAX,[0x00405170]
00401ca3  8945dc               MOV dword ptr [EBP + -0x24],EAX
00401ca6  8d45dc               LEA EAX,[EBP + -0x24]
00401ca9  50                   PUSH EAX
00401caa  8d45e4               LEA EAX,[EBP + -0x1c]
00401cad  50                   PUSH EAX
00401cae  680c514000           PUSH 0x40510c
00401cb3  8d849de8faffff       LEA EAX,[EBP + EBX*0x4 + 0xfffffae8]
00401cba  68d0504000           PUSH 0x4050d0
00401cbf  50                   PUSH EAX
00401cc0  56                   PUSH ESI
00401cc1  57                   PUSH EDI
00401cc2  e899f4ffff           CALL 0x00401160
00401cc7  8bf0                 MOV ESI,EAX
00401cc9  83c41c               ADD ESP,0x1c
00401ccc  85f6                 TEST ESI,ESI
00401cce  741b                 JZ 0x00401ceb
00401cd0  ff75f4               PUSH dword ptr [EBP + -0xc]
00401cd3  e84cf8ffff           CALL 0x00401524
00401cd8  83feff               CMP ESI,-0x1
00401cdb  59                   POP ECX
00401cdc  7509                 JNZ 0x00401ce7
00401cde  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401ce1  e83ef8ffff           CALL 0x00401524
00401ce6  59                   POP ECX
00401ce7  8bc6                 MOV EAX,ESI
00401ce9  eb31                 JMP 0x00401d1c
00401ceb  ff75dc               PUSH dword ptr [EBP + -0x24]
00401cee  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401cf1  ff75e8               PUSH dword ptr [EBP + -0x18]
00401cf4  ff75f4               PUSH dword ptr [EBP + -0xc]
00401cf7  e841f8ffff           CALL 0x0040153d
00401cfc  83c410               ADD ESP,0x10
00401cff  85c0                 TEST EAX,EAX
00401d01  7516                 JNZ 0x00401d19
00401d03  ff75f4               PUSH dword ptr [EBP + -0xc]
00401d06  e819f8ffff           CALL 0x00401524
00401d0b  ff75e4               PUSH dword ptr [EBP + -0x1c]
00401d0e  e811f8ffff           CALL 0x00401524
00401d13  59                   POP ECX
00401d14  33c0                 XOR EAX,EAX
00401d16  59                   POP ECX
00401d17  eb03                 JMP 0x00401d1c
00401d19  83c8ff               OR EAX,0xffffffff
00401d1c  5f                   POP EDI
00401d1d  5e                   POP ESI
00401d1e  5b                   POP EBX
00401d1f  c9                   LEAVE
00401d20  c3                   RET

; ==== FUNCTION FUN_00401d21 entry=00401d21 sig=undefined __cdecl FUN_00401d21(uint param_1, uint * param_2, uint * param_3)
00401d21  53                   PUSH EBX
00401d22  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
00401d26  56                   PUSH ESI
00401d27  8b742414             MOV ESI,dword ptr [ESP + 0x14]
00401d2b  391e                 CMP dword ptr [ESI],EBX
00401d2d  733b                 JNC 0x00401d6a
00401d2f  57                   PUSH EDI
00401d30  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
00401d34  8b0dcc534000         MOV ECX,dword ptr [0x004053cc]
00401d3a  3b0dd0534000         CMP ECX,dword ptr [0x004053d0]
00401d40  7312                 JNC 0x00401d54
00401d42  a1e8534000           MOV EAX,[0x004053e8]
00401d47  0fb60408             MOVZX EAX,byte ptr [EAX + ECX*0x1]
00401d4b  41                   INC ECX
00401d4c  890dcc534000         MOV dword ptr [0x004053cc],ECX
00401d52  eb05                 JMP 0x00401d59
00401d54  e8c9000000           CALL 0x00401e22
00401d59  8b0e                 MOV ECX,dword ptr [ESI]
00401d5b  0fb6c0               MOVZX EAX,AL
00401d5e  d3e0                 SHL EAX,CL
00401d60  0907                 OR dword ptr [EDI],EAX
00401d62  830608               ADD dword ptr [ESI],0x8
00401d65  391e                 CMP dword ptr [ESI],EBX
00401d67  72cb                 JC 0x00401d34
00401d69  5f                   POP EDI
00401d6a  5e                   POP ESI
00401d6b  5b                   POP EBX
00401d6c  c3                   RET

; ==== FUNCTION FUN_00401d6d entry=00401d6d sig=undefined __cdecl FUN_00401d6d(int param_1, uint * param_2, int * param_3)
00401d6d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
00401d71  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
00401d75  d328                 SHR dword ptr [EAX],CL
00401d77  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
00401d7b  2908                 SUB dword ptr [EAX],ECX
00401d7d  c3                   RET

; ==== FUNCTION FUN_00401d7e entry=00401d7e sig=undefined __stdcall FUN_00401d7e(void)
00401d7e  8b0dd4534000         MOV ECX,dword ptr [0x004053d4]
00401d84  85c9                 TEST ECX,ECX
00401d86  0f8495000000         JZ 0x00401e21
00401d8c  833d7053400000       CMP dword ptr [0x00405370],0x0
00401d93  7543                 JNZ 0x00401dd8
00401d95  f6050253400001       TEST byte ptr [0x00405302],0x1
00401d9c  7406                 JZ 0x00401da4
00401d9e  010dd8524000         ADD dword ptr [0x004052d8],ECX
00401da4  010ddc524000         ADD dword ptr [0x004052dc],ECX
00401daa  51                   PUSH ECX
00401dab  ff35bc534000         PUSH dword ptr [0x004053bc]
00401db1  ff35dc534000         PUSH dword ptr [0x004053dc]
00401db7  ff1590534000         CALL dword ptr [0x00405390]
00401dbd  8b0dd4534000         MOV ECX,dword ptr [0x004053d4]
00401dc3  3bc1                 CMP EAX,ECX
00401dc5  7411                 JZ 0x00401dd8
00401dc7  c705e452400001000000 MOV dword ptr [0x004052e4],0x1
00401dd1  c605e852400001       MOV byte ptr [0x004052e8],0x1
00401dd8  51                   PUSH ECX
00401dd9  ff35bc534000         PUSH dword ptr [0x004053bc]
00401ddf  e8bc020000           CALL 0x004020a0
00401de4  833d7053400000       CMP dword ptr [0x00405370],0x0
00401deb  a3e4534000           MOV [0x004053e4],EAX
00401df0  7428                 JZ 0x00401e1a
00401df2  833dd453400000       CMP dword ptr [0x004053d4],0x0
00401df9  a1bc534000           MOV EAX,[0x004053bc]
00401dfe  7421                 JZ 0x00401e21
00401e00  8b1570534000         MOV EDX,dword ptr [0x00405370]
00401e06  8a08                 MOV CL,byte ptr [EAX]
00401e08  880a                 MOV byte ptr [EDX],CL
00401e0a  ff0570534000         INC dword ptr [0x00405370]
00401e10  40                   INC EAX
00401e11  ff0dd4534000         DEC dword ptr [0x004053d4]
00401e17  75e7                 JNZ 0x00401e00
00401e19  c3                   RET
00401e1a  8325d453400000       AND dword ptr [0x004053d4],0x0
00401e21  c3                   RET

; ==== FUNCTION FUN_00401e22 entry=00401e22 sig=uint __stdcall FUN_00401e22(void)
00401e22  833de452400000       CMP dword ptr [0x004052e4],0x0
00401e29  56                   PUSH ESI
00401e2a  57                   PUSH EDI
00401e2b  0f85a8000000         JNZ 0x00401ed9
00401e31  a1f4534000           MOV EAX,[0x004053f4]
00401e36  83250054400000       AND dword ptr [0x00405400],0x0
00401e3d  bf00800000           MOV EDI,0x8000
00401e42  3bc7                 CMP EAX,EDI
00401e44  7f02                 JG 0x00401e48
00401e46  8bf8                 MOV EDI,EAX
00401e48  8b35bc404000         MOV ESI,dword ptr [0x004040bc]
00401e4e  57                   PUSH EDI
00401e4f  ff35e8534000         PUSH dword ptr [0x004053e8]
00401e55  ff35b8534000         PUSH dword ptr [0x004053b8]
00401e5b  ffd6                 CALL ESI
00401e5d  85c0                 TEST EAX,EAX
00401e5f  7405                 JZ 0x00401e66
00401e61  83f8ff               CMP EAX,-0x1
00401e64  754e                 JNZ 0x00401eb4
00401e66  a1a4524000           MOV EAX,[0x004052a4]
00401e6b  85c0                 TEST EAX,EAX
00401e6d  746a                 JZ 0x00401ed9
00401e6f  57                   PUSH EDI
00401e70  ff35f4534000         PUSH dword ptr [0x004053f4]
00401e76  ffd0                 CALL EAX
00401e78  85c0                 TEST EAX,EAX
00401e7a  755d                 JNZ 0x00401ed9
00401e7c  8b0dcc524000         MOV ECX,dword ptr [0x004052cc]
00401e82  a1e0524000           MOV EAX,[0x004052e0]
00401e87  2b0dd0524000         SUB ECX,dword ptr [0x004052d0]
00401e8d  6a00                 PUSH 0x0
00401e8f  a3b8534000           MOV [0x004053b8],EAX
00401e94  51                   PUSH ECX
00401e95  50                   PUSH EAX
00401e96  ff1580404000         CALL dword ptr [0x00404080]
00401e9c  57                   PUSH EDI
00401e9d  ff35e8534000         PUSH dword ptr [0x004053e8]
00401ea3  ff35b8534000         PUSH dword ptr [0x004053b8]
00401ea9  ffd6                 CALL ESI
00401eab  85c0                 TEST EAX,EAX
00401ead  742a                 JZ 0x00401ed9
00401eaf  83f8ff               CMP EAX,-0x1
00401eb2  7425                 JZ 0x00401ed9
00401eb4  2905f4534000         SUB dword ptr [0x004053f4],EAX
00401eba  0105cc524000         ADD dword ptr [0x004052cc],EAX
00401ec0  a3d0534000           MOV [0x004053d0],EAX
00401ec5  a1e8534000           MOV EAX,[0x004053e8]
00401eca  c705cc53400001000000 MOV dword ptr [0x004053cc],0x1
00401ed4  0fb600               MOVZX EAX,byte ptr [EAX]
00401ed7  eb03                 JMP 0x00401edc
00401ed9  83c8ff               OR EAX,0xffffffff
00401edc  5f                   POP EDI
00401edd  5e                   POP ESI
00401ede  c3                   RET

; ==== FUNCTION FUN_00401edf entry=00401edf sig=int __stdcall FUN_00401edf(uint param_1, undefined4 param_2, uint param_3, uint * param_4)
00401edf  55                   PUSH EBP
00401ee0  8bec                 MOV EBP,ESP
00401ee2  83ec10               SUB ESP,0x10
00401ee5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00401ee8  53                   PUSH EBX
00401ee9  33db                 XOR EBX,EBX
00401eeb  56                   PUSH ESI
00401eec  3bc3                 CMP EAX,EBX
00401eee  57                   PUSH EDI
00401eef  a3f4534000           MOV [0x004053f4],EAX
00401ef4  0f849d010000         JZ 0x00402097
00401efa  f6050153400001       TEST byte ptr [0x00405301],0x1
00401f01  7470                 JZ 0x00401f73
00401f03  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401f06  8b3580404000         MOV ESI,dword ptr [0x00404080]
00401f0c  83ffff               CMP EDI,-0x1
00401f0f  752d                 JNZ 0x00401f3e
00401f11  a1a4524000           MOV EAX,[0x004052a4]
00401f16  3bc3                 CMP EAX,EBX
00401f18  7424                 JZ 0x00401f3e
00401f1a  53                   PUSH EBX
00401f1b  53                   PUSH EBX
00401f1c  ffd0                 CALL EAX
00401f1e  85c0                 TEST EAX,EAX
00401f20  0f8571010000         JNZ 0x00402097
00401f26  8b0dcc524000         MOV ECX,dword ptr [0x004052cc]
00401f2c  a1e0524000           MOV EAX,[0x004052e0]
00401f31  2b0dd0524000         SUB ECX,dword ptr [0x004052d0]
00401f37  53                   PUSH EBX
00401f38  8bf8                 MOV EDI,EAX
00401f3a  51                   PUSH ECX
00401f3b  50                   PUSH EAX
00401f3c  ffd6                 CALL ESI
00401f3e  6a01                 PUSH 0x1
00401f40  6a0e                 PUSH 0xe
00401f42  57                   PUSH EDI
00401f43  ffd6                 CALL ESI
00401f45  8d45f0               LEA EAX,[EBP + -0x10]
00401f48  6a10                 PUSH 0x10
00401f4a  50                   PUSH EAX
00401f4b  57                   PUSH EDI
00401f4c  ff15bc404000         CALL dword ptr [0x004040bc]
00401f52  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
00401f55  6a01                 PUSH 0x1
00401f57  894508               MOV dword ptr [EBP + 0x8],EAX
00401f5a  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00401f5e  50                   PUSH EAX
00401f5f  57                   PUSH EDI
00401f60  ffd6                 CALL ESI
00401f62  0fb745fc             MOVZX EAX,word ptr [EBP + -0x4]
00401f66  6ae2                 PUSH -0x1e
00401f68  59                   POP ECX
00401f69  2bc8                 SUB ECX,EAX
00401f6b  010df4534000         ADD dword ptr [0x004053f4],ECX
00401f71  eb0b                 JMP 0x00401f7e
00401f73  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
00401f76  83c0fc               ADD EAX,-0x4
00401f79  a3f4534000           MOV [0x004053f4],EAX
00401f7e  391df4534000         CMP dword ptr [0x004053f4],EBX
00401f84  0f840d010000         JZ 0x00402097
00401f8a  53                   PUSH EBX
00401f8b  53                   PUSH EBX
00401f8c  e80f010000           CALL 0x004020a0
00401f91  a3e4534000           MOV [0x004053e4],EAX
00401f96  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00401f99  893db8534000         MOV dword ptr [0x004053b8],EDI
00401f9f  a3dc534000           MOV [0x004053dc],EAX
00401fa4  33f6                 XOR ESI,ESI
00401fa6  891dec534000         MOV dword ptr [0x004053ec],EBX
00401fac  891dd0534000         MOV dword ptr [0x004053d0],EBX
00401fb2  891dcc534000         MOV dword ptr [0x004053cc],EBX
00401fb8  891dd4534000         MOV dword ptr [0x004053d4],EBX
00401fbe  891dfc534000         MOV dword ptr [0x004053fc],EBX
00401fc4  a188534000           MOV EAX,[0x00405388]
00401fc9  3bc3                 CMP EAX,EBX
00401fcb  7404                 JZ 0x00401fd1
00401fcd  6a01                 PUSH 0x1
00401fcf  ffd0                 CALL EAX
00401fd1  8d4510               LEA EAX,[EBP + 0x10]
00401fd4  891db0534000         MOV dword ptr [0x004053b0],EBX
00401fda  50                   PUSH EAX
00401fdb  e8e4f0ffff           CALL 0x004010c4
00401fe0  3bc3                 CMP EAX,EBX
00401fe2  59                   POP ECX
00401fe3  7522                 JNZ 0x00402007
00401fe5  a1b0534000           MOV EAX,[0x004053b0]
00401fea  3bc6                 CMP EAX,ESI
00401fec  7602                 JBE 0x00401ff0
00401fee  8bf0                 MOV ESI,EAX
00401ff0  395d10               CMP dword ptr [EBP + 0x10],EBX
00401ff3  7527                 JNZ 0x0040201c
00401ff5  391de4524000         CMP dword ptr [0x004052e4],EBX
00401ffb  751f                 JNZ 0x0040201c
00401ffd  381de8524000         CMP byte ptr [0x004052e8],BL
00402003  7517                 JNZ 0x0040201c
00402005  ebbd                 JMP 0x00401fc4
00402007  391de4524000         CMP dword ptr [0x004052e4],EBX
0040200d  0f8586000000         JNZ 0x00402099
00402013  c605e852400002       MOV byte ptr [0x004052e8],0x2
0040201a  eb7d                 JMP 0x00402099
0040201c  833dec53400008       CMP dword ptr [0x004053ec],0x8
00402023  7218                 JC 0x0040203d
00402025  a1ec534000           MOV EAX,[0x004053ec]
0040202a  c1e803               SHR EAX,0x3
0040202d  832dec53400008       SUB dword ptr [0x004053ec],0x8
00402034  ff0dcc534000         DEC dword ptr [0x004053cc]
0040203a  48                   DEC EAX
0040203b  75f0                 JNZ 0x0040202d
0040203d  e83cfdffff           CALL 0x00401d7e
00402042  f6050153400001       TEST byte ptr [0x00405301],0x1
00402049  7512                 JNZ 0x0040205d
0040204b  8d4508               LEA EAX,[EBP + 0x8]
0040204e  6a04                 PUSH 0x4
00402050  50                   PUSH EAX
00402051  ff35b8534000         PUSH dword ptr [0x004053b8]
00402057  ff15bc404000         CALL dword ptr [0x004040bc]
0040205d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
00402060  3b0de4534000         CMP ECX,dword ptr [0x004053e4]
00402066  7417                 JZ 0x0040207f
00402068  391de4524000         CMP dword ptr [0x004052e4],EBX
0040206e  750f                 JNZ 0x0040207f
00402070  381de8524000         CMP byte ptr [0x004052e8],BL
00402076  7507                 JNZ 0x0040207f
00402078  c605e852400002       MOV byte ptr [0x004052e8],0x2
0040207f  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402082  3bc3                 CMP EAX,EBX
00402084  7402                 JZ 0x00402088
00402086  8908                 MOV dword ptr [EAX],ECX
00402088  391de0534000         CMP dword ptr [0x004053e0],EBX
0040208e  7407                 JZ 0x00402097
00402090  e8da000000           CALL 0x0040216f
00402095  ebf1                 JMP 0x00402088
00402097  33c0                 XOR EAX,EAX
00402099  5f                   POP EDI
0040209a  5e                   POP ESI
0040209b  5b                   POP EBX
0040209c  c9                   LEAVE
0040209d  c21000               RET 0x10

; ==== FUNCTION FUN_004020a0 entry=004020a0 sig=uint __stdcall FUN_004020a0(byte * param_1, int param_2)
004020a0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
004020a4  85c9                 TEST ECX,ECX
004020a6  750a                 JNZ 0x004020b2
004020a8  83c8ff               OR EAX,0xffffffff
004020ab  a300504000           MOV [0x00405000],EAX
004020b0  eb39                 JMP 0x004020eb
004020b2  8b542408             MOV EDX,dword ptr [ESP + 0x8]
004020b6  a100504000           MOV EAX,[0x00405000]
004020bb  56                   PUSH ESI
004020bc  8bf2                 MOV ESI,EDX
004020be  4a                   DEC EDX
004020bf  85f6                 TEST ESI,ESI
004020c1  7422                 JZ 0x004020e5
004020c3  57                   PUSH EDI
004020c4  42                   INC EDX
004020c5  0fb639               MOVZX EDI,byte ptr [ECX]
004020c8  8bf0                 MOV ESI,EAX
004020ca  81e6ff000000         AND ESI,0xff
004020d0  33f7                 XOR ESI,EDI
004020d2  8b3dc4534000         MOV EDI,dword ptr [0x004053c4]
004020d8  c1e808               SHR EAX,0x8
004020db  8b34b7               MOV ESI,dword ptr [EDI + ESI*0x4]
004020de  33c6                 XOR EAX,ESI
004020e0  41                   INC ECX
004020e1  4a                   DEC EDX
004020e2  75e1                 JNZ 0x004020c5
004020e4  5f                   POP EDI
004020e5  a300504000           MOV [0x00405000],EAX
004020ea  5e                   POP ESI
004020eb  f7d0                 NOT EAX
004020ed  c20800               RET 0x8

; ==== FUNCTION FUN_004020f0 entry=004020f0 sig=undefined4 * __cdecl FUN_004020f0(int param_1)
004020f0  8b0dc8534000         MOV ECX,dword ptr [0x004053c8]
004020f6  ff05e0534000         INC dword ptr [0x004053e0]
004020fc  57                   PUSH EDI
004020fd  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
00402101  85c9                 TEST ECX,ECX
00402103  b8f07f0000           MOV EAX,0x7ff0
00402108  741a                 JZ 0x00402124
0040210a  8b15b4534000         MOV EDX,dword ptr [0x004053b4]
00402110  2bd1                 SUB EDX,ECX
00402112  03d0                 ADD EDX,EAX
00402114  3bd7                 CMP EDX,EDI
00402116  7e0c                 JLE 0x00402124
00402118  8bc1                 MOV EAX,ECX
0040211a  03cf                 ADD ECX,EDI
0040211c  890dc8534000         MOV dword ptr [0x004053c8],ECX
00402122  5f                   POP EDI
00402123  c3                   RET
00402124  56                   PUSH ESI
00402125  50                   PUSH EAX
00402126  6a02                 PUSH 0x2
00402128  ff158c404000         CALL dword ptr [0x0040408c]
0040212e  8bf0                 MOV ESI,EAX
00402130  56                   PUSH ESI
00402131  ff15c8404000         CALL dword ptr [0x004040c8]
00402137  83600400             AND dword ptr [EAX + 0x4],0x0
0040213b  8930                 MOV dword ptr [EAX],ESI
0040213d  833df053400000       CMP dword ptr [0x004053f0],0x0
00402144  5e                   POP ESI
00402145  7507                 JNZ 0x0040214e
00402147  a3f0534000           MOV [0x004053f0],EAX
0040214c  eb0d                 JMP 0x0040215b
0040214e  8b0db4534000         MOV ECX,dword ptr [0x004053b4]
00402154  85c9                 TEST ECX,ECX
00402156  7403                 JZ 0x0040215b
00402158  894104               MOV dword ptr [ECX + 0x4],EAX
0040215b  8d4c3808             LEA ECX,[EAX + EDI*0x1 + 0x8]
0040215f  a3b4534000           MOV [0x004053b4],EAX
00402164  890dc8534000         MOV dword ptr [0x004053c8],ECX
0040216a  83c008               ADD EAX,0x8
0040216d  5f                   POP EDI
0040216e  c3                   RET

; ==== FUNCTION FUN_0040216f entry=0040216f sig=undefined __stdcall FUN_0040216f(void)
0040216f  ff0de0534000         DEC dword ptr [0x004053e0]
00402175  56                   PUSH ESI
00402176  7535                 JNZ 0x004021ad
00402178  8b35f0534000         MOV ESI,dword ptr [0x004053f0]
0040217e  85f6                 TEST ESI,ESI
00402180  742b                 JZ 0x004021ad
00402182  57                   PUSH EDI
00402183  8b3e                 MOV EDI,dword ptr [ESI]
00402185  8b7604               MOV ESI,dword ptr [ESI + 0x4]
00402188  57                   PUSH EDI
00402189  ff1584404000         CALL dword ptr [0x00404084]
0040218f  57                   PUSH EDI
00402190  ff1588404000         CALL dword ptr [0x00404088]
00402196  85f6                 TEST ESI,ESI
00402198  75e9                 JNZ 0x00402183
0040219a  2135c8534000         AND dword ptr [0x004053c8],ESI
004021a0  2135b4534000         AND dword ptr [0x004053b4],ESI
004021a6  2135f0534000         AND dword ptr [0x004053f0],ESI
004021ac  5f                   POP EDI
004021ad  5e                   POP ESI
004021ae  c3                   RET

; ==== FUNCTION entry entry=004021af sig=undefined4 __stdcall entry(void)
004021af  55                   PUSH EBP
004021b0  8bec                 MOV EBP,ESP
004021b2  81ecc0040000         SUB ESP,0x4c0
004021b8  53                   PUSH EBX
004021b9  56                   PUSH ESI
004021ba  57                   PUSH EDI
004021bb  6a01                 PUSH 0x1
004021bd  5e                   POP ESI
004021be  6a04                 PUSH 0x4
004021c0  8975e8               MOV dword ptr [EBP + -0x18],ESI
004021c3  ff1550404000         CALL dword ptr [0x00404050]
004021c9  ff154c404000         CALL dword ptr [0x0040404c]
004021cf  8bf8                 MOV EDI,EAX
004021d1  897df8               MOV dword ptr [EBP + -0x8],EDI
004021d4  8a07                 MOV AL,byte ptr [EDI]
004021d6  3c22                 CMP AL,0x22
004021d8  0f8590000000         JNZ 0x0040226e
004021de  8a4701               MOV AL,byte ptr [EDI + 0x1]
004021e1  47                   INC EDI
004021e2  897df8               MOV dword ptr [EBP + -0x8],EDI
004021e5  33db                 XOR EBX,EBX
004021e7  3ac3                 CMP AL,BL
004021e9  740d                 JZ 0x004021f8
004021eb  3c22                 CMP AL,0x22
004021ed  7409                 JZ 0x004021f8
004021ef  8a4701               MOV AL,byte ptr [EDI + 0x1]
004021f2  47                   INC EDI
004021f3  897df8               MOV dword ptr [EBP + -0x8],EDI
004021f6  ebef                 JMP 0x004021e7
004021f8  803f22               CMP byte ptr [EDI],0x22
004021fb  7504                 JNZ 0x00402201
004021fd  47                   INC EDI
004021fe  897df8               MOV dword ptr [EBP + -0x8],EDI
00402201  803f20               CMP byte ptr [EDI],0x20
00402204  7509                 JNZ 0x0040220f
00402206  47                   INC EDI
00402207  803f20               CMP byte ptr [EDI],0x20
0040220a  74fa                 JZ 0x00402206
0040220c  897df8               MOV dword ptr [EBP + -0x8],EDI
0040220f  53                   PUSH EBX
00402210  ff1554404000         CALL dword ptr [0x00404054]
00402216  803f2f               CMP byte ptr [EDI],0x2f
00402219  8945f0               MOV dword ptr [EBP + -0x10],EAX
0040221c  7528                 JNZ 0x00402246
0040221e  8a4701               MOV AL,byte ptr [EDI + 0x1]
00402221  3c53                 CMP AL,0x53
00402223  7404                 JZ 0x00402229
00402225  3c73                 CMP AL,0x73
00402227  7506                 JNZ 0x0040222f
00402229  8935f8524000         MOV dword ptr [0x004052f8],ESI
0040222f  8a4701               MOV AL,byte ptr [EDI + 0x1]
00402232  3c4d                 CMP AL,0x4d
00402234  7404                 JZ 0x0040223a
00402236  3c6d                 CMP AL,0x6d
00402238  750c                 JNZ 0x00402246
0040223a  807f0234             CMP byte ptr [EDI + 0x2],0x34
0040223e  7506                 JNZ 0x00402246
00402240  89358c534000         MOV dword ptr [0x0040538c],ESI
00402246  8d85c0fcffff         LEA EAX,[EBP + 0xfffffcc0]
0040224c  6800010000           PUSH 0x100
00402251  50                   PUSH EAX
00402252  ff75f0               PUSH dword ptr [EBP + -0x10]
00402255  ff1560404000         CALL dword ptr [0x00404060]
0040225b  8a0f                 MOV CL,byte ptr [EDI]
0040225d  8bc7                 MOV EAX,EDI
0040225f  3acb                 CMP CL,BL
00402261  741e                 JZ 0x00402281
00402263  80f97f               CMP CL,0x7f
00402266  7419                 JZ 0x00402281
00402268  8a4801               MOV CL,byte ptr [EAX + 0x1]
0040226b  40                   INC EAX
0040226c  ebf1                 JMP 0x0040225f
0040226e  33db                 XOR EBX,EBX
00402270  3ac3                 CMP AL,BL
00402272  748d                 JZ 0x00402201
00402274  3c20                 CMP AL,0x20
00402276  7489                 JZ 0x00402201
00402278  8a4701               MOV AL,byte ptr [EDI + 0x1]
0040227b  47                   INC EDI
0040227c  897df8               MOV dword ptr [EBP + -0x8],EDI
0040227f  ebef                 JMP 0x00402270
00402281  3818                 CMP byte ptr [EAX],BL
00402283  7432                 JZ 0x004022b7
00402285  8818                 MOV byte ptr [EAX],BL
00402287  40                   INC EAX
00402288  33d2                 XOR EDX,EDX
0040228a  8a08                 MOV CL,byte ptr [EAX]
0040228c  3acb                 CMP CL,BL
0040228e  7412                 JZ 0x004022a2
00402290  80f920               CMP CL,0x20
00402293  740d                 JZ 0x004022a2
00402295  0fbec9               MOVSX ECX,CL
00402298  8d1492               LEA EDX,[EDX + EDX*0x4]
0040229b  40                   INC EAX
0040229c  8d5451d0             LEA EDX,[ECX + EDX*0x2 + -0x30]
004022a0  ebe8                 JMP 0x0040228a
004022a2  011578514000         ADD dword ptr [0x00405178],EDX
004022a8  40                   INC EAX
004022a9  50                   PUSH EAX
004022aa  8d85c0fcffff         LEA EAX,[EBP + 0xfffffcc0]
004022b0  50                   PUSH EAX
004022b1  ff156c404000         CALL dword ptr [0x0040406c]
004022b7  8d85c0fcffff         LEA EAX,[EBP + 0xfffffcc0]
004022bd  53                   PUSH EBX
004022be  50                   PUSH EAX
004022bf  ff1590404000         CALL dword ptr [0x00404090]
004022c5  3bc3                 CMP EAX,EBX
004022c7  a3e0524000           MOV [0x004052e0],EAX
004022cc  7d0b                 JGE 0x004022d9
004022ce  8d85c0fcffff         LEA EAX,[EBP + 0xfffffcc0]
004022d4  e993020000           JMP 0x0040256c
004022d9  e822edffff           CALL 0x00401000
004022de  a178514000           MOV EAX,[0x00405178]
004022e3  8b3d80404000         MOV EDI,dword ptr [0x00404080]
004022e9  53                   PUSH EBX
004022ea  50                   PUSH EAX
004022eb  ff35e0524000         PUSH dword ptr [0x004052e0]
004022f1  8d8dc0fcffff         LEA ECX,[EBP + 0xfffffcc0]
004022f7  891dc4524000         MOV dword ptr [0x004052c4],EBX
004022fd  a3d4524000           MOV [0x004052d4],EAX
00402302  a3cc524000           MOV [0x004052cc],EAX
00402307  890d74534000         MOV dword ptr [0x00405374],ECX
0040230d  ffd7                 CALL EDI
0040230f  8d45ff               LEA EAX,[EBP + -0x1]
00402312  56                   PUSH ESI
00402313  8b35bc404000         MOV ESI,dword ptr [0x004040bc]
00402319  50                   PUSH EAX
0040231a  ff35e0524000         PUSH dword ptr [0x004052e0]
00402320  ffd6                 CALL ESI
00402322  385dff               CMP byte ptr [EBP + -0x1],BL
00402325  7459                 JZ 0x00402380
00402327  0fb645ff             MOVZX EAX,byte ptr [EBP + -0x1]
0040232b  50                   PUSH EAX
0040232c  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402332  50                   PUSH EAX
00402333  ff35e0524000         PUSH dword ptr [0x004052e0]
00402339  ffd6                 CALL ESI
0040233b  8d45ec               LEA EAX,[EBP + -0x14]
0040233e  6a04                 PUSH 0x4
00402340  50                   PUSH EAX
00402341  ff35e0524000         PUSH dword ptr [0x004052e0]
00402347  ffd6                 CALL ESI
00402349  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
0040234f  53                   PUSH EBX
00402350  50                   PUSH EAX
00402351  ff1590404000         CALL dword ptr [0x00404090]
00402357  3bc3                 CMP EAX,EBX
00402359  8945f4               MOV dword ptr [EBP + -0xc],EAX
0040235c  7c1c                 JL 0x0040237a
0040235e  6a02                 PUSH 0x2
00402360  53                   PUSH EBX
00402361  50                   PUSH EAX
00402362  ffd7                 CALL EDI
00402364  3945ec               CMP dword ptr [EBP + -0x14],EAX
00402367  7406                 JZ 0x0040236f
00402369  889dd4feffff         MOV byte ptr [EBP + 0xfffffed4],BL
0040236f  ff75f4               PUSH dword ptr [EBP + -0xc]
00402372  ff1568404000         CALL dword ptr [0x00404068]
00402378  eb06                 JMP 0x00402380
0040237a  889dd4feffff         MOV byte ptr [EBP + 0xfffffed4],BL
00402380  6a04                 PUSH 0x4
00402382  6800534000           PUSH 0x405300
00402387  ff35e0524000         PUSH dword ptr [0x004052e0]
0040238d  ffd6                 CALL ESI
0040238f  6a0c                 PUSH 0xc
00402391  68a0534000           PUSH 0x4053a0
00402396  ff35e0524000         PUSH dword ptr [0x004052e0]
0040239c  ffd6                 CALL ESI
0040239e  6a08                 PUSH 0x8
004023a0  6854534000           PUSH 0x405354
004023a5  ff35e0524000         PUSH dword ptr [0x004052e0]
004023ab  ffd6                 CALL ESI
004023ad  6a40                 PUSH 0x40
004023af  6814534000           PUSH 0x405314
004023b4  ff35e0524000         PUSH dword ptr [0x004052e0]
004023ba  ffd6                 CALL ESI
004023bc  6a03                 PUSH 0x3
004023be  6898534000           PUSH 0x405398
004023c3  ff35e0524000         PUSH dword ptr [0x004052e0]
004023c9  ffd6                 CALL ESI
004023cb  f6050353400040       TEST byte ptr [0x00405303],0x40
004023d2  740a                 JZ 0x004023de
004023d4  c7058c53400001000000 MOV dword ptr [0x0040538c],0x1
004023de  8d8540fbffff         LEA EAX,[EBP + 0xfffffb40]
004023e4  a394534000           MOV [0x00405394],EAX
004023e9  0fb6059a534000       MOVZX EAX,byte ptr [0x0040539a]
004023f0  50                   PUSH EAX
004023f1  8d8540fbffff         LEA EAX,[EBP + 0xfffffb40]
004023f7  50                   PUSH EAX
004023f8  ff35e0524000         PUSH dword ptr [0x004052e0]
004023fe  ffd6                 CALL ESI
00402400  a150534000           MOV EAX,[0x00405350]
00402405  8b358c404000         MOV ESI,dword ptr [0x0040408c]
0040240b  40                   INC EAX
0040240c  c70578534000df1e4000 MOV dword ptr [0x00405378],0x401edf
00402416  50                   PUSH EAX
00402417  6a02                 PUSH 0x2
00402419  c7057c534000a0204000 MOV dword ptr [0x0040537c],0x4020a0
00402423  c70590534000642f4000 MOV dword ptr [0x00405390],0x402f64
0040242d  ffd6                 CALL ESI
0040242f  50                   PUSH EAX
00402430  a368534000           MOV [0x00405368],EAX
00402435  ff15c8404000         CALL dword ptr [0x004040c8]
0040243b  53                   PUSH EBX
0040243c  a36c534000           MOV [0x0040536c],EAX
00402441  ff354c534000         PUSH dword ptr [0x0040534c]
00402447  a370534000           MOV [0x00405370],EAX
0040244c  53                   PUSH EBX
0040244d  ff35e0524000         PUSH dword ptr [0x004052e0]
00402453  e887faffff           CALL 0x00401edf
00402458  f6050153400010       TEST byte ptr [0x00405301],0x10
0040245f  891d70534000         MOV dword ptr [0x00405370],EBX
00402465  7407                 JZ 0x0040246e
00402467  c6050453400001       MOV byte ptr [0x00405304],0x1
0040246e  ff75f0               PUSH dword ptr [EBP + -0x10]
00402471  e8d6020000           CALL 0x0040274c
00402476  85c0                 TEST EAX,EAX
00402478  59                   POP ECX
00402479  0f84f4000000         JZ 0x00402573
0040247f  ff75f0               PUSH dword ptr [EBP + -0x10]
00402482  e824030000           CALL 0x004027ab
00402487  85c0                 TEST EAX,EAX
00402489  59                   POP ECX
0040248a  0f84e3000000         JZ 0x00402573
00402490  a1a0524000           MOV EAX,[0x004052a0]
00402495  391d48534000         CMP dword ptr [0x00405348],EBX
0040249b  a3c0524000           MOV [0x004052c0],EAX
004024a0  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
004024a3  a3c8524000           MOV [0x004052c8],EAX
004024a8  c7055c534000a0534000 MOV dword ptr [0x0040535c],0x4053a0
004024b2  743a                 JZ 0x004024ee
004024b4  6a01                 PUSH 0x1
004024b6  53                   PUSH EBX
004024b7  ff35e0524000         PUSH dword ptr [0x004052e0]
004024bd  ffd7                 CALL EDI
004024bf  6a02                 PUSH 0x2
004024c1  53                   PUSH EBX
004024c2  ff35e0524000         PUSH dword ptr [0x004052e0]
004024c8  8945f4               MOV dword ptr [EBP + -0xc],EAX
004024cb  ffd7                 CALL EDI
004024cd  53                   PUSH EBX
004024ce  8945ec               MOV dword ptr [EBP + -0x14],EAX
004024d1  ff75f4               PUSH dword ptr [EBP + -0xc]
004024d4  ff35e0524000         PUSH dword ptr [0x004052e0]
004024da  ffd7                 CALL EDI
004024dc  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
004024df  3b0548534000         CMP EAX,dword ptr [0x00405348]
004024e5  7407                 JZ 0x004024ee
004024e7  685c524000           PUSH 0x40525c
004024ec  eb7f                 JMP 0x0040256d
004024ee  a114534000           MOV EAX,[0x00405314]
004024f3  40                   INC EAX
004024f4  50                   PUSH EAX
004024f5  6a02                 PUSH 0x2
004024f7  ffd6                 CALL ESI
004024f9  50                   PUSH EAX
004024fa  a360534000           MOV [0x00405360],EAX
004024ff  ff15c8404000         CALL dword ptr [0x004040c8]
00402505  53                   PUSH EBX
00402506  a364534000           MOV [0x00405364],EAX
0040250b  ff3518534000         PUSH dword ptr [0x00405318]
00402511  a370534000           MOV [0x00405370],EAX
00402516  53                   PUSH EBX
00402517  ff35e0524000         PUSH dword ptr [0x004052e0]
0040251d  e8bdf9ffff           CALL 0x00401edf
00402522  385dff               CMP byte ptr [EBP + -0x1],BL
00402525  891d70534000         MOV dword ptr [0x00405370],EBX
0040252b  7563                 JNZ 0x00402590
0040252d  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402533  50                   PUSH EAX
00402534  e839090000           CALL 0x00402e72
00402539  59                   POP ECX
0040253a  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402540  53                   PUSH EBX
00402541  50                   PUSH EAX
00402542  ff1598404000         CALL dword ptr [0x00404098]
00402548  8b3568404000         MOV ESI,dword ptr [0x00404068]
0040254e  50                   PUSH EAX
0040254f  ffd6                 CALL ESI
00402551  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402557  6a02                 PUSH 0x2
00402559  50                   PUSH EAX
0040255a  ff1590404000         CALL dword ptr [0x00404090]
00402560  8bf8                 MOV EDI,EAX
00402562  3bfb                 CMP EDI,EBX
00402564  7d14                 JGE 0x0040257a
00402566  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
0040256c  50                   PUSH EAX
0040256d  e85b090000           CALL 0x00402ecd
00402572  59                   POP ECX
00402573  33c0                 XOR EAX,EAX
00402575  e9cd010000           JMP 0x00402747
0040257a  53                   PUSH EBX
0040257b  ff351c534000         PUSH dword ptr [0x0040531c]
00402581  57                   PUSH EDI
00402582  ff35e0524000         PUSH dword ptr [0x004052e0]
00402588  e852f9ffff           CALL 0x00401edf
0040258d  57                   PUSH EDI
0040258e  ffd6                 CALL ESI
00402590  381de8524000         CMP byte ptr [0x004052e8],BL
00402596  6a01                 PUSH 0x1
00402598  5f                   POP EDI
00402599  889d54feffff         MOV byte ptr [EBP + 0xfffffe54],BL
0040259f  897de4               MOV dword ptr [EBP + -0x1c],EDI
004025a2  7410                 JZ 0x004025b4
004025a4  685c524000           PUSH 0x40525c
004025a9  e81f090000           CALL 0x00402ecd
004025ae  59                   POP ECX
004025af  e9c4000000           JMP 0x00402678
004025b4  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
004025ba  50                   PUSH EAX
004025bb  ff159c404000         CALL dword ptr [0x0040409c]
004025c1  8bf0                 MOV ESI,EAX
004025c3  3bf3                 CMP ESI,EBX
004025c5  7457                 JZ 0x0040261e
004025c7  8b3d94404000         MOV EDI,dword ptr [0x00404094]
004025cd  6850524000           PUSH 0x405250
004025d2  56                   PUSH ESI
004025d3  ffd7                 CALL EDI
004025d5  6840524000           PUSH 0x405240
004025da  56                   PUSH ESI
004025db  a3ac534000           MOV [0x004053ac],EAX
004025e0  ffd7                 CALL EDI
004025e2  6830524000           PUSH 0x405230
004025e7  56                   PUSH ESI
004025e8  a388534000           MOV [0x00405388],EAX
004025ed  ffd7                 CALL EDI
004025ef  6824524000           PUSH 0x405224
004025f4  56                   PUSH ESI
004025f5  a384534000           MOV [0x00405384],EAX
004025fa  ffd7                 CALL EDI
004025fc  6818524000           PUSH 0x405218
00402601  56                   PUSH ESI
00402602  a3a4524000           MOV [0x004052a4],EAX
00402607  ffd7                 CALL EDI
00402609  680c524000           PUSH 0x40520c
0040260e  56                   PUSH ESI
0040260f  a390534000           MOV [0x00405390],EAX
00402614  ffd7                 CALL EDI
00402616  6a01                 PUSH 0x1
00402618  a39c534000           MOV [0x0040539c],EAX
0040261d  5f                   POP EDI
0040261e  a1ac534000           MOV EAX,[0x004053ac]
00402623  3bc3                 CMP EAX,EBX
00402625  7528                 JNZ 0x0040264f
00402627  385dff               CMP byte ptr [EBP + -0x1],BL
0040262a  7419                 JZ 0x00402645
0040262c  53                   PUSH EBX
0040262d  6804524000           PUSH 0x405204
00402632  68c0514000           PUSH 0x4051c0
00402637  ff35a0524000         PUSH dword ptr [0x004052a0]
0040263d  ff1514414000         CALL dword ptr [0x00404114]
00402643  eb33                 JMP 0x00402678
00402645  68a0514000           PUSH 0x4051a0
0040264a  e95affffff           JMP 0x004025a9
0040264f  8d8d40fcffff         LEA ECX,[EBP + 0xfffffc40]
00402655  51                   PUSH ECX
00402656  8d8d54feffff         LEA ECX,[EBP + 0xfffffe54]
0040265c  51                   PUSH ECX
0040265d  8d4de4               LEA ECX,[EBP + -0x1c]
00402660  51                   PUSH ECX
00402661  ff75f8               PUSH dword ptr [EBP + -0x8]
00402664  68c0524000           PUSH 0x4052c0
00402669  ffd0                 CALL EAX
0040266b  0fb7c0               MOVZX EAX,AX
0040266e  56                   PUSH ESI
0040266f  8945e8               MOV dword ptr [EBP + -0x18],EAX
00402672  ff15a4404000         CALL dword ptr [0x004040a4]
00402678  e806eaffff           CALL 0x00401083
0040267d  385dff               CMP byte ptr [EBP + -0x1],BL
00402680  7519                 JNZ 0x0040269b
00402682  8d85ccfdffff         LEA EAX,[EBP + 0xfffffdcc]
00402688  6800020000           PUSH 0x200
0040268d  50                   PUSH EAX
0040268e  8d85d4feffff         LEA EAX,[EBP + 0xfffffed4]
00402694  50                   PUSH EAX
00402695  ff15a8404000         CALL dword ptr [0x004040a8]
0040269b  a10c534000           MOV EAX,[0x0040530c]
004026a0  3bc3                 CMP EAX,EBX
004026a2  7407                 JZ 0x004026ab
004026a4  50                   PUSH EAX
004026a5  ff1510404000         CALL dword ptr [0x00404010]
004026ab  397de4               CMP dword ptr [EBP + -0x1c],EDI
004026ae  7474                 JZ 0x00402724
004026b0  8d85c0fdffff         LEA EAX,[EBP + 0xfffffdc0]
004026b6  c785c0fdffff94000000 MOV dword ptr [EBP + 0xfffffdc0],0x94
004026c0  50                   PUSH EAX
004026c1  ff15a0404000         CALL dword ptr [0x004040a0]
004026c7  8d45f4               LEA EAX,[EBP + -0xc]
004026ca  50                   PUSH EAX
004026cb  6a28                 PUSH 0x28
004026cd  ff15b0404000         CALL dword ptr [0x004040b0]
004026d3  50                   PUSH EAX
004026d4  ff1508404000         CALL dword ptr [0x00404008]
004026da  85c0                 TEST EAX,EAX
004026dc  742b                 JZ 0x00402709
004026de  8d45d8               LEA EAX,[EBP + -0x28]
004026e1  50                   PUSH EAX
004026e2  688c514000           PUSH 0x40518c
004026e7  53                   PUSH EBX
004026e8  ff1504404000         CALL dword ptr [0x00404004]
004026ee  53                   PUSH EBX
004026ef  53                   PUSH EBX
004026f0  8d45d4               LEA EAX,[EBP + -0x2c]
004026f3  53                   PUSH EBX
004026f4  50                   PUSH EAX
004026f5  53                   PUSH EBX
004026f6  ff75f4               PUSH dword ptr [EBP + -0xc]
004026f9  897dd4               MOV dword ptr [EBP + -0x2c],EDI
004026fc  c745e002000000       MOV dword ptr [EBP + -0x20],0x2
00402703  ff1500404000         CALL dword ptr [0x00404000]
00402709  6a02                 PUSH 0x2
0040270b  58                   POP EAX
0040270c  3985d0fdffff         CMP dword ptr [EBP + 0xfffffdd0],EAX
00402712  7508                 JNZ 0x0040271c
00402714  837de442             CMP dword ptr [EBP + -0x1c],0x42
00402718  7502                 JNZ 0x0040271c
0040271a  33c0                 XOR EAX,EAX
0040271c  53                   PUSH EBX
0040271d  50                   PUSH EAX
0040271e  ff1518414000         CALL dword ptr [0x00404118]
00402724  389d54feffff         CMP byte ptr [EBP + 0xfffffe54],BL
0040272a  740f                 JZ 0x0040273b
0040272c  8d8554feffff         LEA EAX,[EBP + 0xfffffe54]
00402732  6a05                 PUSH 0x5
00402734  50                   PUSH EAX
00402735  ff15b4404000         CALL dword ptr [0x004040b4]
0040273b  ff75e8               PUSH dword ptr [EBP + -0x18]
0040273e  ff15ac404000         CALL dword ptr [0x004040ac]
00402744  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
00402747  5f                   POP EDI
00402748  5e                   POP ESI
00402749  5b                   POP EBX
0040274a  c9                   LEAVE
0040274b  c3                   RET

; ==== FUNCTION FUN_0040274c entry=0040274c sig=ATOM __cdecl FUN_0040274c(HINSTANCE param_1)
0040274c  55                   PUSH EBP
0040274d  8bec                 MOV EBP,ESP
0040274f  83ec28               SUB ESP,0x28
00402752  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402755  56                   PUSH ESI
00402756  33f6                 XOR ESI,ESI
00402758  6a6c                 PUSH 0x6c
0040275a  50                   PUSH EAX
0040275b  8975d8               MOV dword ptr [EBP + -0x28],ESI
0040275e  c745dcce294000       MOV dword ptr [EBP + -0x24],0x4029ce
00402765  8975e0               MOV dword ptr [EBP + -0x20],ESI
00402768  8975e4               MOV dword ptr [EBP + -0x1c],ESI
0040276b  8945e8               MOV dword ptr [EBP + -0x18],EAX
0040276e  ff150c414000         CALL dword ptr [0x0040410c]
00402774  68007f0000           PUSH 0x7f00
00402779  56                   PUSH ESI
0040277a  8945ec               MOV dword ptr [EBP + -0x14],EAX
0040277d  ff151c414000         CALL dword ptr [0x0040411c]
00402783  56                   PUSH ESI
00402784  8945f0               MOV dword ptr [EBP + -0x10],EAX
00402787  ff1544404000         CALL dword ptr [0x00404044]
0040278d  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402790  a17c514000           MOV EAX,[0x0040517c]
00402795  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402798  8d45d8               LEA EAX,[EBP + -0x28]
0040279b  50                   PUSH EAX
0040279c  8975f8               MOV dword ptr [EBP + -0x8],ESI
0040279f  ff1510414000         CALL dword ptr [0x00404110]
004027a5  0fb7c0               MOVZX EAX,AX
004027a8  5e                   POP ESI
004027a9  c9                   LEAVE
004027aa  c3                   RET

; ==== FUNCTION FUN_004027ab entry=004027ab sig=undefined4 __cdecl FUN_004027ab(HINSTANCE param_1)
004027ab  a100534000           MOV EAX,[0x00405300]
004027b0  53                   PUSH EBX
004027b1  33db                 XOR EBX,EBX
004027b3  57                   PUSH EDI
004027b4  53                   PUSH EBX
004027b5  2408                 AND AL,0x8
004027b7  ff742410             PUSH dword ptr [ESP + 0x10]
004027bb  bf00000080           MOV EDI,0x80000000
004027c0  f6d8                 NEG AL
004027c2  53                   PUSH EBX
004027c3  53                   PUSH EBX
004027c4  1bc0                 SBB EAX,EAX
004027c6  53                   PUSH EBX
004027c7  250000c980           AND EAX,0x80c90000
004027cc  57                   PUSH EDI
004027cd  53                   PUSH EBX
004027ce  0500000480           ADD EAX,0x80040000
004027d3  57                   PUSH EDI
004027d4  50                   PUSH EAX
004027d5  6864524000           PUSH 0x405264
004027da  ff357c514000         PUSH dword ptr [0x0040517c]
004027e0  53                   PUSH EBX
004027e1  ff15f0404000         CALL dword ptr [0x004040f0]
004027e7  3bc3                 CMP EAX,EBX
004027e9  a3a0524000           MOV [0x004052a0],EAX
004027ee  7507                 JNZ 0x004027f7
004027f0  33c0                 XOR EAX,EAX
004027f2  e9ac010000           JMP 0x004029a3
004027f7  55                   PUSH EBP
004027f8  56                   PUSH ESI
004027f9  50                   PUSH EAX
004027fa  ff15d0404000         CALL dword ptr [0x004040d0]
00402800  8b2d1c404000         MOV EBP,dword ptr [0x0040401c]
00402806  8bf0                 MOV ESI,EAX
00402808  6a08                 PUSH 0x8
0040280a  56                   PUSH ESI
0040280b  ffd5                 CALL EBP
0040280d  6a0a                 PUSH 0xa
0040280f  56                   PUSH ESI
00402810  a3ec524000           MOV [0x004052ec],EAX
00402815  ffd5                 CALL EBP
00402817  56                   PUSH ESI
00402818  a3f0524000           MOV [0x004052f0],EAX
0040281d  ff35a0524000         PUSH dword ptr [0x004052a0]
00402823  ff15f8404000         CALL dword ptr [0x004040f8]
00402829  391df8524000         CMP dword ptr [0x004052f8],EBX
0040282f  8b2dfc404000         MOV EBP,dword ptr [0x004040fc]
00402835  0f858a000000         JNZ 0x004028c5
0040283b  a100534000           MOV EAX,[0x00405300]
00402840  83e003               AND EAX,0x3
00402843  2bc3                 SUB EAX,EBX
00402845  7438                 JZ 0x0040287f
00402847  48                   DEC EAX
00402848  756f                 JNZ 0x004028b9
0040284a  a1f0524000           MOV EAX,[0x004052f0]
0040284f  6a04                 PUSH 0x4
00402851  59                   POP ECX
00402852  8d0440               LEA EAX,[EAX + EAX*0x2]
00402855  51                   PUSH ECX
00402856  99                   CDQ
00402857  f7f9                 IDIV ECX
00402859  50                   PUSH EAX
0040285a  a3f0524000           MOV [0x004052f0],EAX
0040285f  ff35ec524000         PUSH dword ptr [0x004052ec]
00402865  53                   PUSH EBX
00402866  53                   PUSH EBX
00402867  53                   PUSH EBX
00402868  ff35a0524000         PUSH dword ptr [0x004052a0]
0040286e  ffd5                 CALL EBP
00402870  a18c534000           MOV EAX,[0x0040538c]
00402875  f7d8                 NEG EAX
00402877  1bc0                 SBB EAX,EAX
00402879  83e005               AND EAX,0x5
0040287c  50                   PUSH EAX
0040287d  eb26                 JMP 0x004028a5
0040287f  391d8c534000         CMP dword ptr [0x0040538c],EBX
00402885  7404                 JZ 0x0040288b
00402887  6a03                 PUSH 0x3
00402889  eb1a                 JMP 0x004028a5
0040288b  6a14                 PUSH 0x14
0040288d  ff35f0524000         PUSH dword ptr [0x004052f0]
00402893  ff35ec524000         PUSH dword ptr [0x004052ec]
00402899  53                   PUSH EBX
0040289a  53                   PUSH EBX
0040289b  53                   PUSH EBX
0040289c  ff35a0524000         PUSH dword ptr [0x004052a0]
004028a2  ffd5                 CALL EBP
004028a4  53                   PUSH EBX
004028a5  ff35a0524000         PUSH dword ptr [0x004052a0]
004028ab  ff1500414000         CALL dword ptr [0x00404100]
004028b1  391df8524000         CMP dword ptr [0x004052f8],EBX
004028b7  750c                 JNZ 0x004028c5
004028b9  a100534000           MOV EAX,[0x00405300]
004028be  83e003               AND EAX,0x3
004028c1  3c02                 CMP AL,0x2
004028c3  7519                 JNZ 0x004028de
004028c5  6a04                 PUSH 0x4
004028c7  ff35f0524000         PUSH dword ptr [0x004052f0]
004028cd  ff35ec524000         PUSH dword ptr [0x004052ec]
004028d3  53                   PUSH EBX
004028d4  53                   PUSH EBX
004028d5  53                   PUSH EBX
004028d6  ff35a0524000         PUSH dword ptr [0x004052a0]
004028dc  ffd5                 CALL EBP
004028de  e8c3000000           CALL 0x004029a6
004028e3  ff35a0524000         PUSH dword ptr [0x004052a0]
004028e9  ff1504414000         CALL dword ptr [0x00404104]
004028ef  391df8524000         CMP dword ptr [0x004052f8],EBX
004028f5  0f85a3000000         JNZ 0x0040299e
004028fb  391d8c534000         CMP dword ptr [0x0040538c],EBX
00402901  0f8597000000         JNZ 0x0040299e
00402907  8b356c534000         MOV ESI,dword ptr [0x0040536c]
0040290d  56                   PUSH ESI
0040290e  e866060000           CALL 0x00402f79
00402913  a194534000           MOV EAX,[0x00405394]
00402918  59                   POP ECX
00402919  3818                 CMP byte ptr [EAX],BL
0040291b  7403                 JZ 0x00402920
0040291d  40                   INC EAX
0040291e  ebf9                 JMP 0x00402919
00402920  53                   PUSH EBX
00402921  40                   INC EAX
00402922  ff742418             PUSH dword ptr [ESP + 0x18]
00402926  53                   PUSH EBX
00402927  53                   PUSH EBX
00402928  6a64                 PUSH 0x64
0040292a  57                   PUSH EDI
0040292b  6a64                 PUSH 0x64
0040292d  57                   PUSH EDI
0040292e  6800000090           PUSH 0x90000000
00402933  50                   PUSH EAX
00402934  ff357c514000         PUSH dword ptr [0x0040517c]
0040293a  53                   PUSH EBX
0040293b  ff15f0404000         CALL dword ptr [0x004040f0]
00402941  8bc8                 MOV ECX,EAX
00402943  a1f0524000           MOV EAX,[0x004052f0]
00402948  890dc4524000         MOV dword ptr [0x004052c4],ECX
0040294e  8b5608               MOV EDX,dword ptr [ESI + 0x8]
00402951  8b7604               MOV ESI,dword ptr [ESI + 0x4]
00402954  6a04                 PUSH 0x4
00402956  2bc2                 SUB EAX,EDX
00402958  52                   PUSH EDX
00402959  99                   CDQ
0040295a  2bc2                 SUB EAX,EDX
0040295c  56                   PUSH ESI
0040295d  d1f8                 SAR EAX,0x1
0040295f  50                   PUSH EAX
00402960  a1ec524000           MOV EAX,[0x004052ec]
00402965  2bc6                 SUB EAX,ESI
00402967  99                   CDQ
00402968  2bc2                 SUB EAX,EDX
0040296a  d1f8                 SAR EAX,0x1
0040296c  50                   PUSH EAX
0040296d  53                   PUSH EBX
0040296e  51                   PUSH ECX
0040296f  ffd5                 CALL EBP
00402971  ff35c4524000         PUSH dword ptr [0x004052c4]
00402977  ff1504414000         CALL dword ptr [0x00404104]
0040297d  53                   PUSH EBX
0040297e  68b80b0000           PUSH 0xbb8
00402983  6869200000           PUSH 0x2069
00402988  c705fc52400001000000 MOV dword ptr [0x004052fc],0x1
00402992  ff35c4524000         PUSH dword ptr [0x004052c4]
00402998  ff1508414000         CALL dword ptr [0x00404108]
0040299e  6a01                 PUSH 0x1
004029a0  58                   POP EAX
004029a1  5e                   POP ESI
004029a2  5d                   POP EBP
004029a3  5f                   POP EDI
004029a4  5b                   POP EBX
004029a5  c3                   RET

; ==== FUNCTION FUN_004029a6 entry=004029a6 sig=undefined __stdcall FUN_004029a6(void)
004029a6  55                   PUSH EBP
004029a7  8bec                 MOV EBP,ESP
004029a9  83ec10               SUB ESP,0x10
004029ac  8d45f0               LEA EAX,[EBP + -0x10]
004029af  50                   PUSH EAX
004029b0  ff35a0524000         PUSH dword ptr [0x004052a0]
004029b6  ff15ec404000         CALL dword ptr [0x004040ec]
004029bc  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
004029bf  a3ec524000           MOV [0x004052ec],EAX
004029c4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
004029c7  a3f0524000           MOV [0x004052f0],EAX
004029cc  c9                   LEAVE
004029cd  c3                   RET

; ==== FUNCTION _MainWndProc@16 entry=004029ce sig=UINT __stdcall _MainWndProc@16(HWND param_1, short * param_2, HWND param_3, uint param_4)
004029ce  55                   PUSH EBP
004029cf  8bec                 MOV EBP,ESP
004029d1  83ec68               SUB ESP,0x68
004029d4  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
004029d7  b813010000           MOV EAX,0x113
004029dc  53                   PUSH EBX
004029dd  56                   PUSH ESI
004029de  3bc8                 CMP ECX,EAX
004029e0  57                   PUSH EDI
004029e1  0f878c030000         JA 0x00402d73
004029e7  0f844d030000         JZ 0x00402d3a
004029ed  8bc1                 MOV EAX,ECX
004029ef  48                   DEC EAX
004029f0  48                   DEC EAX
004029f1  0f8436030000         JZ 0x00402d2d
004029f7  83e803               SUB EAX,0x3
004029fa  0f841b030000         JZ 0x00402d1b
00402a00  83e80a               SUB EAX,0xa
00402a03  7440                 JZ 0x00402a45
00402a05  83e805               SUB EAX,0x5
00402a08  7433                 JZ 0x00402a3d
00402a0a  2dfe000000           SUB EAX,0xfe
00402a0f  0f85cc030000         JNZ 0x00402de1
00402a15  817d1060f00000       CMP dword ptr [EBP + 0x10],0xf060
00402a1c  750f                 JNZ 0x00402a2d
00402a1e  c705e452400001000000 MOV dword ptr [0x004052e4],0x1
00402a28  e9ce030000           JMP 0x00402dfb
00402a2d  ff7514               PUSH dword ptr [EBP + 0x14]
00402a30  ff7510               PUSH dword ptr [EBP + 0x10]
00402a33  6812010000           PUSH 0x112
00402a38  e9ab030000           JMP 0x00402de8
00402a3d  6a01                 PUSH 0x1
00402a3f  58                   POP EAX
00402a40  e926040000           JMP 0x00402e6b
00402a45  8b7508               MOV ESI,dword ptr [EBP + 0x8]
00402a48  8d4598               LEA EAX,[EBP + -0x68]
00402a4b  50                   PUSH EAX
00402a4c  56                   PUSH ESI
00402a4d  ff15f4404000         CALL dword ptr [0x004040f4]
00402a53  8bf8                 MOV EDI,EAX
00402a55  a10c534000           MOV EAX,[0x0040530c]
00402a5a  33db                 XOR EBX,EBX
00402a5c  897d10               MOV dword ptr [EBP + 0x10],EDI
00402a5f  3bc3                 CMP EAX,EBX
00402a61  7413                 JZ 0x00402a76
00402a63  53                   PUSH EBX
00402a64  50                   PUSH EAX
00402a65  57                   PUSH EDI
00402a66  ff1538404000         CALL dword ptr [0x00404038]
00402a6c  57                   PUSH EDI
00402a6d  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402a70  ff1540404000         CALL dword ptr [0x00404040]
00402a76  3b35c4524000         CMP ESI,dword ptr [0x004052c4]
00402a7c  0f8566010000         JNZ 0x00402be8
00402a82  391d6c534000         CMP dword ptr [0x0040536c],EBX
00402a88  0f843d010000         JZ 0x00402bcb
00402a8e  ff3594534000         PUSH dword ptr [0x00405394]
00402a94  0fb60598534000       MOVZX EAX,byte ptr [0x00405398]
00402a9b  53                   PUSH EBX
00402a9c  53                   PUSH EBX
00402a9d  53                   PUSH EBX
00402a9e  53                   PUSH EBX
00402a9f  50                   PUSH EAX
00402aa0  53                   PUSH EBX
00402aa1  53                   PUSH EBX
00402aa2  53                   PUSH EBX
00402aa3  68bc020000           PUSH 0x2bc
00402aa8  53                   PUSH EBX
00402aa9  53                   PUSH EBX
00402aaa  53                   PUSH EBX
00402aab  6a48                 PUSH 0x48
00402aad  6a5a                 PUSH 0x5a
00402aaf  57                   PUSH EDI
00402ab0  ff151c404000         CALL dword ptr [0x0040401c]
00402ab6  50                   PUSH EAX
00402ab7  0fb60599534000       MOVZX EAX,byte ptr [0x00405399]
00402abe  50                   PUSH EAX
00402abf  ff1558404000         CALL dword ptr [0x00404058]
00402ac5  f7d8                 NEG EAX
00402ac7  50                   PUSH EAX
00402ac8  ff1530404000         CALL dword ptr [0x00404030]
00402ace  8b3d94534000         MOV EDI,dword ptr [0x00405394]
00402ad4  89450c               MOV dword ptr [EBP + 0xc],EAX
00402ad7  381f                 CMP byte ptr [EDI],BL
00402ad9  7403                 JZ 0x00402ade
00402adb  47                   INC EDI
00402adc  ebf9                 JMP 0x00402ad7
00402ade  a16c534000           MOV EAX,[0x0040536c]
00402ae3  47                   INC EDI
00402ae4  833824               CMP dword ptr [EAX],0x24
00402ae7  7206                 JC 0x00402aef
00402ae9  668b5020             MOV DX,word ptr [EAX + 0x20]
00402aed  eb02                 JMP 0x00402af1
00402aef  33d2                 XOR EDX,EDX
00402af1  663bd3               CMP DX,BX
00402af4  7513                 JNZ 0x00402b09
00402af6  668b480e             MOV CX,word ptr [EAX + 0xe]
00402afa  6683f918             CMP CX,0x18
00402afe  7407                 JZ 0x00402b07
00402b00  6a01                 PUSH 0x1
00402b02  5a                   POP EDX
00402b03  d3e2                 SHL EDX,CL
00402b05  eb02                 JMP 0x00402b09
00402b07  33d2                 XOR EDX,EDX
00402b09  8d4804               LEA ECX,[EAX + 0x4]
00402b0c  682000cc00           PUSH 0xcc0020
00402b11  0fb7d2               MOVZX EDX,DX
00402b14  894d14               MOV dword ptr [EBP + 0x14],ECX
00402b17  8b08                 MOV ECX,dword ptr [EAX]
00402b19  53                   PUSH EBX
00402b1a  50                   PUSH EAX
00402b1b  8d0c91               LEA ECX,[ECX + EDX*0x4]
00402b1e  8d7008               LEA ESI,[EAX + 0x8]
00402b21  03c8                 ADD ECX,EAX
00402b23  8b06                 MOV EAX,dword ptr [ESI]
00402b25  51                   PUSH ECX
00402b26  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00402b29  50                   PUSH EAX
00402b2a  8b09                 MOV ECX,dword ptr [ECX]
00402b2c  51                   PUSH ECX
00402b2d  53                   PUSH EBX
00402b2e  53                   PUSH EBX
00402b2f  50                   PUSH EAX
00402b30  51                   PUSH ECX
00402b31  53                   PUSH EBX
00402b32  53                   PUSH EBX
00402b33  ff7510               PUSH dword ptr [EBP + 0x10]
00402b36  ff152c404000         CALL dword ptr [0x0040402c]
00402b3c  ff750c               PUSH dword ptr [EBP + 0xc]
00402b3f  ff7510               PUSH dword ptr [EBP + 0x10]
00402b42  ff1534404000         CALL dword ptr [0x00404034]
00402b48  6a01                 PUSH 0x1
00402b4a  8945f8               MOV dword ptr [EBP + -0x8],EAX
00402b4d  ff7510               PUSH dword ptr [EBP + 0x10]
00402b50  ff1524404000         CALL dword ptr [0x00404024]
00402b56  68ffffff00           PUSH 0xffffff
00402b5b  ff7510               PUSH dword ptr [EBP + 0x10]
00402b5e  ff1520404000         CALL dword ptr [0x00404020]
00402b64  57                   PUSH EDI
00402b65  ff1564404000         CALL dword ptr [0x00404064]
00402b6b  50                   PUSH EAX
00402b6c  57                   PUSH EDI
00402b6d  6a06                 PUSH 0x6
00402b6f  6a08                 PUSH 0x8
00402b71  ff7510               PUSH dword ptr [EBP + 0x10]
00402b74  ff1528404000         CALL dword ptr [0x00404028]
00402b7a  381f                 CMP byte ptr [EDI],BL
00402b7c  7403                 JZ 0x00402b81
00402b7e  47                   INC EDI
00402b7f  ebf9                 JMP 0x00402b7a
00402b81  8b06                 MOV EAX,dword ptr [ESI]
00402b83  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
00402b86  99                   CDQ
00402b87  2bc2                 SUB EAX,EDX
00402b89  6a08                 PUSH 0x8
00402b8b  d1f8                 SAR EAX,0x1
00402b8d  8945dc               MOV dword ptr [EBP + -0x24],EAX
00402b90  8b06                 MOV EAX,dword ptr [ESI]
00402b92  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00402b95  58                   POP EAX
00402b96  8945d8               MOV dword ptr [EBP + -0x28],EAX
00402b99  8b09                 MOV ECX,dword ptr [ECX]
00402b9b  2bc8                 SUB ECX,EAX
00402b9d  8d45d8               LEA EAX,[EBP + -0x28]
00402ba0  6a11                 PUSH 0x11
00402ba2  50                   PUSH EAX
00402ba3  47                   INC EDI
00402ba4  6aff                 PUSH -0x1
00402ba6  57                   PUSH EDI
00402ba7  894de0               MOV dword ptr [EBP + -0x20],ECX
00402baa  ff7510               PUSH dword ptr [EBP + 0x10]
00402bad  ff15d4404000         CALL dword ptr [0x004040d4]
00402bb3  ff75f8               PUSH dword ptr [EBP + -0x8]
00402bb6  ff7510               PUSH dword ptr [EBP + 0x10]
00402bb9  ff1534404000         CALL dword ptr [0x00404034]
00402bbf  ff750c               PUSH dword ptr [EBP + 0xc]
00402bc2  ff1510404000         CALL dword ptr [0x00404010]
00402bc8  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00402bcb  391d0c534000         CMP dword ptr [0x0040530c],EBX
00402bd1  0f8432010000         JZ 0x00402d09
00402bd7  6a01                 PUSH 0x1
00402bd9  ff75fc               PUSH dword ptr [EBP + -0x4]
00402bdc  57                   PUSH EDI
00402bdd  ff1538404000         CALL dword ptr [0x00404038]
00402be3  e921010000           JMP 0x00402d09
00402be8  e8b9fdffff           CALL 0x004029a6
00402bed  f6050453400003       TEST byte ptr [0x00405304],0x3
00402bf4  0f85ec000000         JNZ 0x00402ce6
00402bfa  8b3534404000         MOV ESI,dword ptr [0x00404034]
00402c00  83c8ff               OR EAX,0xffffffff
00402c03  895d14               MOV dword ptr [EBP + 0x14],EBX
00402c06  eb03                 JMP 0x00402c0b
00402c08  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402c0b  8945dc               MOV dword ptr [EBP + -0x24],EAX
00402c0e  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402c11  40                   INC EAX
00402c12  6a60                 PUSH 0x60
00402c14  8945f4               MOV dword ptr [EBP + -0xc],EAX
00402c17  0faf05f0524000       IMUL EAX,dword ptr [0x004052f0]
00402c1e  99                   CDQ
00402c1f  59                   POP ECX
00402c20  c7450ca0534000       MOV dword ptr [EBP + 0xc],0x4053a0
00402c27  f7f9                 IDIV ECX
00402c29  8d4de8               LEA ECX,[EBP + -0x18]
00402c2c  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
00402c33  8945e4               MOV dword ptr [EBP + -0x1c],EAX
00402c36  8b450c               MOV EAX,dword ptr [EBP + 0xc]
00402c39  6a5f                 PUSH 0x5f
00402c3b  5f                   POP EDI
00402c3c  0fbf4006             MOVSX EAX,word ptr [EAX + 0x6]
00402c40  0faf4514             IMUL EAX,dword ptr [EBP + 0x14]
00402c44  99                   CDQ
00402c45  f7ff                 IDIV EDI
00402c47  8b550c               MOV EDX,dword ptr [EBP + 0xc]
00402c4a  0fbf12               MOVSX EDX,word ptr [EDX]
00402c4d  03c2                 ADD EAX,EDX
00402c4f  3bc3                 CMP EAX,EBX
00402c51  8901                 MOV dword ptr [ECX],EAX
00402c53  7d02                 JGE 0x00402c57
00402c55  8919                 MOV dword ptr [ECX],EBX
00402c57  b8ff000000           MOV EAX,0xff
00402c5c  3901                 CMP dword ptr [ECX],EAX
00402c5e  7e02                 JLE 0x00402c62
00402c60  8901                 MOV dword ptr [ECX],EAX
00402c62  83450c02             ADD dword ptr [EBP + 0xc],0x2
00402c66  83c104               ADD ECX,0x4
00402c69  ff4df8               DEC dword ptr [EBP + -0x8]
00402c6c  75c8                 JNZ 0x00402c36
00402c6e  391d0c534000         CMP dword ptr [0x0040530c],EBX
00402c74  740b                 JZ 0x00402c81
00402c76  0fb74514             MOVZX EAX,word ptr [EBP + 0x14]
00402c7a  0d00000001           OR EAX,0x1000000
00402c7f  eb16                 JMP 0x00402c97
00402c81  0fb645f0             MOVZX EAX,byte ptr [EBP + -0x10]
00402c85  0fb64dec             MOVZX ECX,byte ptr [EBP + -0x14]
00402c89  c1e008               SHL EAX,0x8
00402c8c  0bc1                 OR EAX,ECX
00402c8e  0fb64de8             MOVZX ECX,byte ptr [EBP + -0x18]
00402c92  c1e008               SHL EAX,0x8
00402c95  0bc1                 OR EAX,ECX
00402c97  50                   PUSH EAX
00402c98  ff1518404000         CALL dword ptr [0x00404018]
00402c9e  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
00402ca1  50                   PUSH EAX
00402ca2  57                   PUSH EDI
00402ca3  89450c               MOV dword ptr [EBP + 0xc],EAX
00402ca6  ffd6                 CALL ESI
00402ca8  894514               MOV dword ptr [EBP + 0x14],EAX
00402cab  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
00402cae  2b45dc               SUB EAX,dword ptr [EBP + -0x24]
00402cb1  682100f000           PUSH 0xf00021
00402cb6  50                   PUSH EAX
00402cb7  ff35ec524000         PUSH dword ptr [0x004052ec]
00402cbd  ff75dc               PUSH dword ptr [EBP + -0x24]
00402cc0  53                   PUSH EBX
00402cc1  57                   PUSH EDI
00402cc2  ff1514404000         CALL dword ptr [0x00404014]
00402cc8  ff7514               PUSH dword ptr [EBP + 0x14]
00402ccb  57                   PUSH EDI
00402ccc  ffd6                 CALL ESI
00402cce  ff750c               PUSH dword ptr [EBP + 0xc]
00402cd1  ff1510404000         CALL dword ptr [0x00404010]
00402cd7  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
00402cda  83f860               CMP EAX,0x60
00402cdd  894514               MOV dword ptr [EBP + 0x14],EAX
00402ce0  0f8c22ffffff         JL 0x00402c08
00402ce6  391d0c534000         CMP dword ptr [0x0040530c],EBX
00402cec  740c                 JZ 0x00402cfa
00402cee  6a01                 PUSH 0x1
00402cf0  ff75fc               PUSH dword ptr [EBP + -0x4]
00402cf3  57                   PUSH EDI
00402cf4  ff1538404000         CALL dword ptr [0x00404038]
00402cfa  a184534000           MOV EAX,[0x00405384]
00402cff  3bc3                 CMP EAX,EBX
00402d01  7406                 JZ 0x00402d09
00402d03  57                   PUSH EDI
00402d04  ff7508               PUSH dword ptr [EBP + 0x8]
00402d07  ffd0                 CALL EAX
00402d09  8d4598               LEA EAX,[EBP + -0x68]
00402d0c  50                   PUSH EAX
00402d0d  ff7508               PUSH dword ptr [EBP + 0x8]
00402d10  ff15d8404000         CALL dword ptr [0x004040d8]
00402d16  e9e0000000           JMP 0x00402dfb
00402d1b  6a01                 PUSH 0x1
00402d1d  6a00                 PUSH 0x0
00402d1f  ff7508               PUSH dword ptr [EBP + 0x8]
00402d22  ff15dc404000         CALL dword ptr [0x004040dc]
00402d28  e9ce000000           JMP 0x00402dfb
00402d2d  6a00                 PUSH 0x0
00402d2f  ff15e0404000         CALL dword ptr [0x004040e0]
00402d35  e9c1000000           JMP 0x00402dfb
00402d3a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
00402d3d  3b05c4524000         CMP EAX,dword ptr [0x004052c4]
00402d43  750c                 JNZ 0x00402d51
00402d45  8325fc52400000       AND dword ptr [0x004052fc],0x0
00402d4c  e9aa000000           JMP 0x00402dfb
00402d51  817d1069200000       CMP dword ptr [EBP + 0x10],0x2069
00402d58  750c                 JNZ 0x00402d66
00402d5a  8325f452400000       AND dword ptr [0x004052f4],0x0
00402d61  e995000000           JMP 0x00402dfb
00402d66  6a00                 PUSH 0x0
00402d68  ff1588534000         CALL dword ptr [0x00405388]
00402d6e  e988000000           JMP 0x00402dfb
00402d73  81f90f030000         CMP ECX,0x30f
00402d79  0f8480000000         JZ 0x00402dff
00402d7f  81f911030000         CMP ECX,0x311
00402d85  746c                 JZ 0x00402df3
00402d87  81f900040000         CMP ECX,0x400
00402d8d  7652                 JBE 0x00402de1
00402d8f  81f902040000         CMP ECX,0x402
00402d95  7636                 JBE 0x00402dcd
00402d97  81f9c8040000         CMP ECX,0x4c8
00402d9d  7542                 JNZ 0x00402de1
00402d9f  817d140d020000       CMP dword ptr [EBP + 0x14],0x20d
00402da6  7553                 JNZ 0x00402dfb
00402da8  f6050453400004       TEST byte ptr [0x00405304],0x4
00402daf  7414                 JZ 0x00402dc5
00402db1  33db                 XOR EBX,EBX
00402db3  53                   PUSH EBX
00402db4  53                   PUSH EBX
00402db5  6806080000           PUSH 0x806
00402dba  ff7510               PUSH dword ptr [EBP + 0x10]
00402dbd  ff15e4404000         CALL dword ptr [0x004040e4]
00402dc3  eb36                 JMP 0x00402dfb
00402dc5  33db                 XOR EBX,EBX
00402dc7  53                   PUSH EBX
00402dc8  53                   PUSH EBX
00402dc9  6a10                 PUSH 0x10
00402dcb  ebed                 JMP 0x00402dba
00402dcd  a19c534000           MOV EAX,[0x0040539c]
00402dd2  85c0                 TEST EAX,EAX
00402dd4  7425                 JZ 0x00402dfb
00402dd6  ff7514               PUSH dword ptr [EBP + 0x14]
00402dd9  ff7510               PUSH dword ptr [EBP + 0x10]
00402ddc  51                   PUSH ECX
00402ddd  ffd0                 CALL EAX
00402ddf  eb1a                 JMP 0x00402dfb
00402de1  ff7514               PUSH dword ptr [EBP + 0x14]
00402de4  ff7510               PUSH dword ptr [EBP + 0x10]
00402de7  51                   PUSH ECX
00402de8  ff7508               PUSH dword ptr [EBP + 0x8]
00402deb  ff15e8404000         CALL dword ptr [0x004040e8]
00402df1  eb78                 JMP 0x00402e6b
00402df3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
00402df6  3b4508               CMP EAX,dword ptr [EBP + 0x8]
00402df9  7504                 JNZ 0x00402dff
00402dfb  33c0                 XOR EAX,EAX
00402dfd  eb6c                 JMP 0x00402e6b
00402dff  a108534000           MOV EAX,[0x00405308]
00402e04  33db                 XOR EBX,EBX
00402e06  3bc3                 CMP EAX,EBX
00402e08  7509                 JNZ 0x00402e13
00402e0a  a10c534000           MOV EAX,[0x0040530c]
00402e0f  3bc3                 CMP EAX,EBX
00402e11  74e8                 JZ 0x00402dfb
00402e13  ff7508               PUSH dword ptr [EBP + 0x8]
00402e16  8bf0                 MOV ESI,EAX
00402e18  ff15d0404000         CALL dword ptr [0x004040d0]
00402e1e  53                   PUSH EBX
00402e1f  56                   PUSH ESI
00402e20  8b3538404000         MOV ESI,dword ptr [0x00404038]
00402e26  50                   PUSH EAX
00402e27  894510               MOV dword ptr [EBP + 0x10],EAX
00402e2a  ffd6                 CALL ESI
00402e2c  ff7510               PUSH dword ptr [EBP + 0x10]
00402e2f  8b3d40404000         MOV EDI,dword ptr [0x00404040]
00402e35  8945fc               MOV dword ptr [EBP + -0x4],EAX
00402e38  ffd7                 CALL EDI
00402e3a  3bc3                 CMP EAX,EBX
00402e3c  894514               MOV dword ptr [EBP + 0x14],EAX
00402e3f  740c                 JZ 0x00402e4d
00402e41  6a01                 PUSH 0x1
00402e43  53                   PUSH EBX
00402e44  ff7508               PUSH dword ptr [EBP + 0x8]
00402e47  ff15dc404000         CALL dword ptr [0x004040dc]
00402e4d  6a01                 PUSH 0x1
00402e4f  ff75fc               PUSH dword ptr [EBP + -0x4]
00402e52  ff7510               PUSH dword ptr [EBP + 0x10]
00402e55  ffd6                 CALL ESI
00402e57  ff7510               PUSH dword ptr [EBP + 0x10]
00402e5a  ffd7                 CALL EDI
00402e5c  ff7510               PUSH dword ptr [EBP + 0x10]
00402e5f  ff7508               PUSH dword ptr [EBP + 0x8]
00402e62  ff15f8404000         CALL dword ptr [0x004040f8]
00402e68  8b4514               MOV EAX,dword ptr [EBP + 0x14]
00402e6b  5f                   POP EDI
00402e6c  5e                   POP ESI
00402e6d  5b                   POP EBX
00402e6e  c9                   LEAVE
00402e6f  c21000               RET 0x10

; ==== FUNCTION FUN_00402e72 entry=00402e72 sig=undefined __cdecl FUN_00402e72(LPSTR param_1)
00402e72  55                   PUSH EBP
00402e73  8bec                 MOV EBP,ESP
00402e75  81ec00010000         SUB ESP,0x100
00402e7b  56                   PUSH ESI
00402e7c  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402e82  be00010000           MOV ESI,0x100
00402e87  50                   PUSH EAX
00402e88  56                   PUSH ESI
00402e89  ff15b8404000         CALL dword ptr [0x004040b8]
00402e8f  85c0                 TEST EAX,EAX
00402e91  750e                 JNZ 0x00402ea1
00402e93  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402e99  56                   PUSH ESI
00402e9a  50                   PUSH EAX
00402e9b  ff15c4404000         CALL dword ptr [0x004040c4]
00402ea1  ff7508               PUSH dword ptr [EBP + 0x8]
00402ea4  8d8500ffffff         LEA EAX,[EBP + 0xffffff00]
00402eaa  6a00                 PUSH 0x0
00402eac  6878524000           PUSH 0x405278
00402eb1  50                   PUSH EAX
00402eb2  ff155c404000         CALL dword ptr [0x0040405c]
00402eb8  85c0                 TEST EAX,EAX
00402eba  5e                   POP ESI
00402ebb  750e                 JNZ 0x00402ecb
00402ebd  6868524000           PUSH 0x405268
00402ec2  ff7508               PUSH dword ptr [EBP + 0x8]
00402ec5  ff156c404000         CALL dword ptr [0x0040406c]
00402ecb  c9                   LEAVE
00402ecc  c3                   RET

; ==== FUNCTION FUN_00402ecd entry=00402ecd sig=undefined __cdecl FUN_00402ecd(LPCSTR param_1)
00402ecd  55                   PUSH EBP
00402ece  8bec                 MOV EBP,ESP
00402ed0  81ec00020000         SUB ESP,0x200
00402ed6  53                   PUSH EBX
00402ed7  56                   PUSH ESI
00402ed8  ff1578404000         CALL dword ptr [0x00404078]
00402ede  8bd8                 MOV EBX,EAX
00402ee0  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402ee6  687c524000           PUSH 0x40527c
00402eeb  50                   PUSH EAX
00402eec  ff156c404000         CALL dword ptr [0x0040406c]
00402ef2  ff7508               PUSH dword ptr [EBP + 0x8]
00402ef5  8b3574404000         MOV ESI,dword ptr [0x00404074]
00402efb  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f01  50                   PUSH EAX
00402f02  ffd6                 CALL ESI
00402f04  85db                 TEST EBX,EBX
00402f06  743e                 JZ 0x00402f46
00402f08  6a00                 PUSH 0x0
00402f0a  8d4508               LEA EAX,[EBP + 0x8]
00402f0d  6a00                 PUSH 0x0
00402f0f  50                   PUSH EAX
00402f10  6800040000           PUSH 0x400
00402f15  53                   PUSH EBX
00402f16  6a00                 PUSH 0x0
00402f18  6800110000           PUSH 0x1100
00402f1d  ff1570404000         CALL dword ptr [0x00404070]
00402f23  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f29  6864524000           PUSH 0x405264
00402f2e  50                   PUSH EAX
00402f2f  ffd6                 CALL ESI
00402f31  ff7508               PUSH dword ptr [EBP + 0x8]
00402f34  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f3a  50                   PUSH EAX
00402f3b  ffd6                 CALL ESI
00402f3d  ff7508               PUSH dword ptr [EBP + 0x8]
00402f40  ff15c0404000         CALL dword ptr [0x004040c0]
00402f46  6a00                 PUSH 0x0
00402f48  8d8500feffff         LEA EAX,[EBP + 0xfffffe00]
00402f4e  6804524000           PUSH 0x405204
00402f53  50                   PUSH EAX
00402f54  ff35a0524000         PUSH dword ptr [0x004052a0]
00402f5a  ff1514414000         CALL dword ptr [0x00404114]
00402f60  5e                   POP ESI
00402f61  5b                   POP EBX
00402f62  c9                   LEAVE
00402f63  c3                   RET

; ==== FUNCTION _StubFileWrite@12 entry=00402f64 sig=undefined __stdcall _StubFileWrite@12(HFILE param_1, LPCCH param_2, UINT param_3)
00402f64  ff74240c             PUSH dword ptr [ESP + 0xc]
00402f68  ff74240c             PUSH dword ptr [ESP + 0xc]
00402f6c  ff74240c             PUSH dword ptr [ESP + 0xc]
00402f70  ff157c404000         CALL dword ptr [0x0040407c]
00402f76  c20c00               RET 0xc

; ==== FUNCTION FUN_00402f79 entry=00402f79 sig=undefined __cdecl FUN_00402f79(int param_1)
00402f79  55                   PUSH EBP
00402f7a  8bec                 MOV EBP,ESP
00402f7c  53                   PUSH EBX
00402f7d  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
00402f80  56                   PUSH ESI
00402f81  668b4b0e             MOV CX,word ptr [EBX + 0xe]
00402f85  6683f908             CMP CX,0x8
00402f89  7707                 JA 0x00402f92
00402f8b  6a01                 PUSH 0x1
00402f8d  5e                   POP ESI
00402f8e  d3e6                 SHL ESI,CL
00402f90  eb02                 JMP 0x00402f94
00402f92  33f6                 XOR ESI,ESI
00402f94  85f6                 TEST ESI,ESI
00402f96  746c                 JZ 0x00403004
00402f98  8d04b508000000       LEA EAX,[ESI*0x4 + 0x8]
00402f9f  57                   PUSH EDI
00402fa0  50                   PUSH EAX
00402fa1  6a42                 PUSH 0x42
00402fa3  ff158c404000         CALL dword ptr [0x0040408c]
00402fa9  50                   PUSH EAX
00402faa  894508               MOV dword ptr [EBP + 0x8],EAX
00402fad  ff15c8404000         CALL dword ptr [0x004040c8]
00402fb3  8bf8                 MOV EDI,EAX
00402fb5  85f6                 TEST ESI,ESI
00402fb7  66c7070003           MOV word ptr [EDI],0x300
00402fbc  66897702             MOV word ptr [EDI + 0x2],SI
00402fc0  7e23                 JLE 0x00402fe5
00402fc2  8d4f05               LEA ECX,[EDI + 0x5]
00402fc5  8d5329               LEA EDX,[EBX + 0x29]
00402fc8  8a4201               MOV AL,byte ptr [EDX + 0x1]
00402fcb  8841ff               MOV byte ptr [ECX + -0x1],AL
00402fce  8a02                 MOV AL,byte ptr [EDX]
00402fd0  8801                 MOV byte ptr [ECX],AL
00402fd2  8a42ff               MOV AL,byte ptr [EDX + -0x1]
00402fd5  884101               MOV byte ptr [ECX + 0x1],AL
00402fd8  80610200             AND byte ptr [ECX + 0x2],0x0
00402fdc  83c204               ADD EDX,0x4
00402fdf  83c104               ADD ECX,0x4
00402fe2  4e                   DEC ESI
00402fe3  75e3                 JNZ 0x00402fc8
00402fe5  57                   PUSH EDI
00402fe6  ff153c404000         CALL dword ptr [0x0040403c]
00402fec  ff7508               PUSH dword ptr [EBP + 0x8]
00402fef  a30c534000           MOV [0x0040530c],EAX
00402ff4  ff1584404000         CALL dword ptr [0x00404084]
00402ffa  ff7508               PUSH dword ptr [EBP + 0x8]
00402ffd  ff1588404000         CALL dword ptr [0x00404088]
00403003  5f                   POP EDI
00403004  5e                   POP ESI
00403005  5b                   POP EBX
00403006  5d                   POP EBP
00403007  c3                   RET
; undefined 504 bytes at 00403008
00404000  addr 000046a0
00404004  addr 000046b8
00404008  addr 000046d0
; undefined 4 bytes at 0040400c
00404010  addr 000045be
00404014  addr 000045f0
00404018  addr 000045fa
0040401c  addr 000045e0
00404020  addr 0000461a
00404024  addr 0000462a
00404028  addr 0000460e
0040402c  addr 00004646
00404030  addr 00004656
00404034  addr 00004636
00404038  addr 00004676
0040403c  addr 00004686
00404040  addr 00004664
00404044  addr 000045ce
; undefined 4 bytes at 00404048
0040404c  addr 000043c6
00404050  addr 000043d8
00404054  addr 000043b2
00404058  addr 000043f4
0040405c  addr 000043fe
00404060  addr 0000439c
00404064  addr 000043e8
00404068  addr 0000437c
0040406c  addr 00004390
00404070  addr 00004446
00404074  addr 00004458
00404078  addr 00004464
0040407c  addr 00004474
00404080  addr 000042e6
00404084  addr 000042d6
00404088  addr 000042c8
0040408c  addr 000042ba
00404090  addr 00004386
00404094  addr 00004350
00404098  addr 00004372
0040409c  addr 00004362
004040a0  addr 00004326
004040a4  addr 00004342
004040a8  addr 00004336
004040ac  addr 000042fa
004040b0  addr 00004312
004040b4  addr 00004308
004040b8  addr 0000442a
004040bc  addr 000042f0
004040c0  addr 0000443a
004040c4  addr 00004412
004040c8  addr 000042ac
; undefined 4 bytes at 004040cc
004040d0  addr 0000451c
004040d4  addr 00004598
004040d8  addr 0000458c
004040dc  addr 0000457a
004040e0  addr 00004568
004040e4  addr 00004558
004040e8  addr 00004546
004040ec  addr 00004536
004040f0  addr 00004524
004040f4  addr 000045a4
004040f8  addr 00004510
004040fc  addr 00004500
00404100  addr 000044f2
00404104  addr 000044e2
00404108  addr 000044d6
0040410c  addr 000044ca
00404110  addr 000044aa
00404114  addr 0000449c
00404118  addr 0000448c
0040411c  addr 000044bc
; undefined 4 bytes at 00404120
00404124  ddw 41D4h
00404128  ddw 0h
0040412c  ddw 0h
00404130  ddw 447Eh
00404134  ddw 404Ch
00404138  ddw 4258h
0040413c  ddw 0h
00404140  ddw 0h
00404144  ddw 45B2h
00404148  ddw 40D0h
0040414c  ddw 4198h
00404150  ddw 0h
00404154  ddw 0h
00404158  ddw 4696h
0040415c  ddw 4010h
00404160  ddw 4188h
00404164  ddw 0h
00404168  ddw 0h
0040416c  ddw 46E4h
00404170  ddw 4000h
; undefined 20 bytes at 00404174
00404188  ddw 46A0h
0040418c  ddw 46B8h
00404190  ddw 46D0h
; undefined 4 bytes at 00404194
00404198  ddw 45BEh
0040419c  ddw 45F0h
004041a0  ddw 45FAh
004041a4  ddw 45E0h
004041a8  ddw 461Ah
004041ac  ddw 462Ah
004041b0  ddw 460Eh
004041b4  ddw 4646h
004041b8  ddw 4656h
004041bc  ddw 4636h
004041c0  ddw 4676h
004041c4  ddw 4686h
004041c8  ddw 4664h
004041cc  ddw 45CEh
; undefined 4 bytes at 004041d0
004041d4  ddw 43C6h
004041d8  ddw 43D8h
004041dc  ddw 43B2h
004041e0  ddw 43F4h
004041e4  ddw 43FEh
004041e8  ddw 439Ch
004041ec  ddw 43E8h
004041f0  ddw 437Ch
004041f4  ddw 4390h
004041f8  ddw 4446h
004041fc  ddw 4458h
00404200  ddw 4464h
00404204  ddw 4474h
00404208  ddw 42E6h
0040420c  ddw 42D6h
00404210  ddw 42C8h
00404214  ddw 42BAh
00404218  ddw 4386h
0040421c  ddw 4350h
00404220  ddw 4372h
00404224  ddw 4362h
00404228  ddw 4326h
0040422c  ddw 4342h
00404230  ddw 4336h
00404234  ddw 42FAh
00404238  ddw 4312h
0040423c  ddw 4308h
00404240  ddw 442Ah
00404244  ddw 42F0h
00404248  ddw 443Ah
0040424c  ddw 4412h
00404250  ddw 42ACh
; undefined 4 bytes at 00404254
00404258  ddw 451Ch
0040425c  ddw 4598h
00404260  ddw 458Ch
00404264  ddw 457Ah
00404268  ddw 4568h
0040426c  ddw 4558h
00404270  ddw 4546h
00404274  ddw 4536h
00404278  ddw 4524h
0040427c  ddw 45A4h
00404280  ddw 4510h
00404284  ddw 4500h
00404288  ddw 44F2h
0040428c  ddw 44E2h
00404290  ddw 44D6h
00404294  ddw 44CAh
00404298  ddw 44AAh
0040429c  ddw 449Ch
004042a0  ddw 448Ch
004042a4  ddw 44BCh
; undefined 4 bytes at 004042a8
004042ac  dw 18Ch
004042ae  ds "GlobalLock"
; undefined 1 bytes at 004042b9
004042ba  dw 181h
004042bc  ds "GlobalAlloc"
004042c8  dw 188h
004042ca  ds "GlobalFree"
; undefined 1 bytes at 004042d5
004042d6  dw 193h
004042d8  ds "GlobalUnlock"
; undefined 1 bytes at 004042e5
004042e6  dw 2F4h
004042e8  ds "_llseek"
004042f0  dw 2F6h
004042f2  ds "_lread"
; undefined 1 bytes at 004042f9
004042fa  dw 7Dh
004042fc  ds "ExitProcess"
00404308  dw 2D3h
0040430a  ds "WinExec"
00404312  dw F7h
00404314  ds "GetCurrentProcess"
00404326  dw 175h
00404328  ds "GetVersionExA"
00404336  dw 1E8h
00404338  ds "OpenFile"
; undefined 1 bytes at 00404341
00404342  dw B4h
00404344  ds "FreeLibrary"
00404350  dw 13Eh
00404352  ds "GetProcAddress"
; undefined 1 bytes at 00404361
00404362  dw 1C2h
00404364  ds "LoadLibraryA"
; undefined 1 bytes at 00404371
00404372  dw 2F3h
00404374  ds "_lcreat"
0040437c  dw 2F2h
0040437e  ds "_lclose"
00404386  dw 2F5h
00404388  ds "_lopen"
; undefined 1 bytes at 0040438f
00404390  dw 302h
00404392  ds "lstrcpyA"
; undefined 1 bytes at 0040439b
0040439c  dw 124h
0040439e  ds "GetModuleFileNameA"
; undefined 1 bytes at 004043b1
004043b2  dw 126h
004043b4  ds "GetModuleHandleA"
; undefined 1 bytes at 004043c5
004043c6  dw CAh
004043c8  ds "GetCommandLineA"
004043d8  dw 264h
004043da  ds "SetErrorMode"
; undefined 1 bytes at 004043e7
004043e8  dw 308h
004043ea  ds "lstrlenA"
; undefined 1 bytes at 004043f3
004043f4  dw 1E3h
004043f6  ds "MulDiv"
; undefined 1 bytes at 004043fd
004043fe  dw 163h
00404400  ds "GetTempFileNameA"
; undefined 1 bytes at 00404411
00404412  dw 17Dh
00404414  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 00404429
0040442a  dw 165h
0040442c  ds "GetTempPathA"
; undefined 1 bytes at 00404439
0040443a  dw 1CCh
0040443c  ds "LocalFree"
00404446  dw AFh
00404448  ds "FormatMessageA"
; undefined 1 bytes at 00404457
00404458  dw 2F9h
0040445a  ds "lstrcatA"
; undefined 1 bytes at 00404463
00404464  dw 11Ah
00404466  ds "GetLastError"
; undefined 1 bytes at 00404473
00404474  dw 2F7h
00404476  ds "_lwrite"
0040447e  ds "KERNEL32.dll"
; undefined 1 bytes at 0040448b
0040448c  dw D3h
0040448e  ds "ExitWindowsEx"
0040449c  dw 1BEh
0040449e  ds "MessageBoxA"
004044aa  dw 1F2h
004044ac  ds "RegisterClassA"
; undefined 1 bytes at 004044bb
004044bc  dw 19Ah
004044be  ds "LoadCursorA"
004044ca  dw 19Eh
004044cc  ds "LoadIconA"
004044d6  dw 252h
004044d8  ds "SetTimer"
; undefined 1 bytes at 004044e1
004044e2  dw 291h
004044e4  ds "UpdateWindow"
; undefined 1 bytes at 004044f1
004044f2  dw 26Ah
004044f4  ds "ShowWindow"
; undefined 1 bytes at 004044ff
00404500  dw 25Bh
00404502  ds "SetWindowPos"
; undefined 1 bytes at 0040450f
00404510  dw 203h
00404512  ds "ReleaseDC"
0040451c  dw FDh
0040451e  ds "GetDC"
00404524  dw 59h
00404526  ds "CreateWindowExA"
00404536  dw F0h
00404538  ds "GetClientRect"
00404546  dw 84h
00404548  ds "DefWindowProcA"
; undefined 1 bytes at 00404557
00404558  dw 214h
0040455a  ds "SendMessageA"
; undefined 1 bytes at 00404567
00404568  dw 1E0h
0040456a  ds "PostQuitMessage"
0040457a  dw 17Ah
0040457c  ds "InvalidateRect"
; undefined 1 bytes at 0040458b
0040458c  dw BBh
0040458e  ds "EndPaint"
; undefined 1 bytes at 00404597
00404598  dw AFh
0040459a  ds "DrawTextA"
004045a4  dw Ch
004045a6  ds "BeginPaint"
; undefined 1 bytes at 004045b1
004045b2  ds "USER32.dll"
; undefined 1 bytes at 004045bd
004045be  dw 53h
004045c0  ds "DeleteObject"
; undefined 1 bytes at 004045cd
004045ce  dw 15Fh
004045d0  ds "GetStockObject"
; undefined 1 bytes at 004045df
004045e0  dw 125h
004045e2  ds "GetDeviceCaps"
004045f0  dw 194h
004045f2  ds "PatBlt"
; undefined 1 bytes at 004045f9
004045fa  dw 4Dh
004045fc  ds "CreateSolidBrush"
; undefined 1 bytes at 0040460d
0040460e  dw 205h
00404610  ds "TextOutA"
; undefined 1 bytes at 00404619
0040461a  dw 1F3h
0040461c  ds "SetTextColor"
; undefined 1 bytes at 00404629
0040462a  dw 1CEh
0040462c  ds "SetBkMode"
00404636  dw 1C7h
00404638  ds "SelectObject"
; undefined 1 bytes at 00404645
00404646  dw 201h
00404648  ds "StretchDIBits"
00404656  dw 36h
00404658  ds "CreateFontA"
00404664  dw 1ACh
00404666  ds "RealizePalette"
; undefined 1 bytes at 00404675
00404676  dw 1C8h
00404678  ds "SelectPalette"
00404686  dw 42h
00404688  ds "CreatePalette"
00404696  ds "GDI32.dll"
004046a0  dw 17h
004046a2  ds "AdjustTokenPrivileges"
004046b8  dw F5h
004046ba  ds "LookupPrivilegeValueA"
004046d0  dw 142h
004046d2  ds "OpenProcessToken"
; undefined 1 bytes at 004046e3
004046e4  ds "ADVAPI32.dll"
; undefined 15 bytes at 004046f1
00404700  IMAGE_DIRECTORY_ENTRY_EXPORT 
00404728  ibo32 004029ce
0040472c  ibo32 00402f64
00404730  ibo32 00404747
00404734  ibo32 00404757
00404738  dw 0h
0040473a  dw 1h
0040473c  ds "STUB32.EXE"
00404747  ds "_MainWndProc@16"
00404757  ds "_StubFileWrite@12"
; undefined 151 bytes at 00404769
00405000  undefined4 FFFFFFFFh
00405004  undefined4 00000010h
; undefined 334 bytes at 00405008
00405156  undefined2 007Fh
; undefined 20 bytes at 00405158
0040516c  undefined4 00000009h
00405170  undefined4 00000006h
; undefined 4 bytes at 00405174
00405178  undefined4 00003A00h
0040517c  addr 00405180
00405180  ds "GLBSInstall"
0040518c  ds "SeShutdownPrivilege"
004051a0  ds "System DLLs corrupt or missing."
004051c0  ds "Demo installations only run on the computer they were created on."
; undefined 2 bytes at 00405202
00405204  ds "Install"
0040520c  ds "HandleFtp"
; undefined 2 bytes at 00405216
00405218  ds "FileWrite"
; undefined 2 bytes at 00405222
00405224  ds "DiskPrompt"
; undefined 1 bytes at 0040522f
00405230  ds "DisplayGraphics"
00405240  ds "UpdateScreen"
; undefined 3 bytes at 0040524d
00405250  ds "WiseMain"
; undefined 3 bytes at 00405259
0040525c  ds "(CRC)"
; undefined 6 bytes at 00405262
00405268  ds "C:\\~GLC1034.TMP"
; undefined 4 bytes at 00405278
0040527c  ds "Could not initialize installation. "
004052a0  undefined4 00000000h
004052a4  undefined4 00000000h
; undefined 28 bytes at 004052a8
004052c4  undefined4 00000000h
; undefined 4 bytes at 004052c8
004052cc  undefined4 00000000h
; undefined 16 bytes at 004052d0
004052e0  undefined4 00000000h
004052e4  undefined4 00000000h
004052e8  undefined1 00h
; undefined 3 bytes at 004052e9
004052ec  undefined4 00000000h
004052f0  undefined4 00000000h
; undefined 4 bytes at 004052f4
004052f8  undefined4 00000000h
; undefined 4 bytes at 004052fc
00405300  undefined4 00000000h
; undefined 4 bytes at 00405304
00405308  undefined4 00000000h
0040530c  undefined4 00000000h
; undefined 4 bytes at 00405310
00405314  undefined4 00000000h
00405318  undefined4 00000000h
0040531c  undefined4 00000000h
; undefined 40 bytes at 00405320
00405348  undefined4 00000000h
0040534c  undefined4 00000000h
00405350  undefined4 00000000h
; undefined 24 bytes at 00405354
0040536c  undefined4 00000000h
00405370  undefined4 00000000h
; undefined 16 bytes at 00405374
00405384  undefined4 00000000h
00405388  undefined4 00000000h
0040538c  undefined4 00000000h
00405390  undefined4 00000000h
00405394  undefined4 00000000h
00405398  undefined1 00h
00405399  undefined1 00h
0040539a  undefined1 00h
; undefined 1 bytes at 0040539b
0040539c  undefined4 00000000h
004053a0  undefined2 0000h
004053a2  undefined2 0000h
; undefined 2 bytes at 004053a4
004053a6  undefined2 0000h
004053a8  undefined2 0000h
; undefined 2 bytes at 004053aa
004053ac  undefined4 00000000h
004053b0  undefined4 00000000h
004053b4  undefined4 00000000h
004053b8  undefined4 00000000h
004053bc  undefined4 00000000h
004053c0  undefined4 00000000h
004053c4  undefined4 00000000h
004053c8  undefined4 00000000h
004053cc  undefined4 00000000h
004053d0  undefined4 00000000h
004053d4  undefined4 00000000h
004053d8  undefined4 00000000h
004053dc  undefined4 00000000h
004053e0  undefined4 00000000h
004053e4  undefined4 00000000h
004053e8  undefined4 00000000h
004053ec  undefined4 00000000h
004053f0  undefined4 00000000h
004053f4  undefined4 00000000h
004053f8  undefined4 00000000h
004053fc  undefined4 00000000h
; undefined 4 bytes at 00405400
00406000  IMAGE_RESOURCE_DIRECTORY 
00406010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406020  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406028  IMAGE_RESOURCE_DIRECTORY 
00406038  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406040  IMAGE_RESOURCE_DIRECTORY 
00406050  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406058  IMAGE_RESOURCE_DIRECTORY 
00406068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406070  IMAGE_RESOURCE_DIRECTORY 
00406080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
00406088  IMAGE_RESOURCE_DIRECTORY 
00406098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060a0  IMAGE_RESOURCE_DIRECTORY 
004060b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
004060b8  IMAGE_RESOURCE_DATA_ENTRY 
004060c8  IMAGE_RESOURCE_DATA_ENTRY 
004060d8  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 004060e8
Rsrc_Icon_1_409:
004060f0  IconRes <Icon-Image>
Rsrc_GroupIcon_6c_409:
004063d8  GroupIconRes <GroupIcon-Resource>
; undefined 4 bytes at 004063ec
Rsrc_Version_1_409:
004063f0  VS_VERSION_INFO 
0040644c  StringFileInfo 
00406452  unicode u"StringFileInfo"
00406470  StringTable 
00406476  unicode u"040904E4"
00406488  StringInfo 
0040648e  unicode u"CompanyName"
; undefined 2 bytes at 004064a6
004064a8  unicode u"Stronghold"
004064be  StringInfo 
004064c4  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
00406500  unicode 80h,00h,",",01h,00h,"FileDescription"
; undefined 2 bytes at 00406526
00406528  StringInfo 
0040652e  unicode u"orun"
00406538  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
00406580  StringInfo 
00406586  unicode u"FileVersion"
; undefined 2 bytes at 0040659e
004065a0  unicode u""
004065a2  StringInfo 
004065a8  unicode u"XXXXXXXXXXX"
004065c0  unicode u"|,",01h,00h,"LegalCopyright"
004065e4  StringInfo 
004065ea  unicode u"onghold"
; undefined 2 bytes at 004065fa
004065fc  unicode u"XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX"
; undefined 452 bytes at 0040663c
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
