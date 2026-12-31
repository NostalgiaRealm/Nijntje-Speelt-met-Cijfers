
/* ==== FUN_0040d022 @ 0040d022 ==== 
 * signature: undefined __register FUN_0040d022(void)
 * body: 0040d022-0040d023
 */

void FUN_0040d022(void)

{
  byte bVar1;
  byte *pbVar2;
  UINT CodePage;
  char cVar3;
  int iVar4;
  LPCPINFO lpCPInfo;
  int in_stack_00000004;
  byte bStack_5;
  
  lpCPInfo = (LPCPINFO)(in_stack_00000004 + -0x14);
  CodePage = FUN_0040cfb0(DAT_00484744);
  GetCPInfo(CodePage,lpCPInfo);
  for (iVar4 = 0;
      (iVar4 < 0xc &&
      (*(char *)(in_stack_00000004 + -0xe + iVar4) != '\0' ||
       *(char *)(in_stack_00000004 + -0xd + iVar4) != '\0')); iVar4 = iVar4 + 2) {
    bStack_5 = *(byte *)(in_stack_00000004 + -0xe + iVar4);
    bVar1 = *(byte *)(in_stack_00000004 + -0xd + iVar4);
    if (bStack_5 <= bVar1) {
      cVar3 = (bVar1 - bStack_5) + '\x01';
      do {
        pbVar2 = (byte *)((int)&DAT_0048210c + ((int)(uint)bStack_5 >> 3));
        *pbVar2 = *pbVar2 | '\x01' << (bStack_5 & 7);
        bStack_5 = bStack_5 + 1;
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
    }
  }
  return;
}


