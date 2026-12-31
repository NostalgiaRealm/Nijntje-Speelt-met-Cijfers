
/* ==== FUN_00439ab8 @ 00439ab8 ==== 
 * signature: undefined4 __register FUN_00439ab8(void)
 * body: 00439ab8-00439b06
 */

undefined4 FUN_00439ab8(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 uVar3;
  int *piVar4;
  int in_stack_00000004;
  
  piVar4 = (int *)(in_stack_00000004 + -4);
  uVar3 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  iVar1 = FUN_0043a13c(*piVar4);
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar2 = FUN_0043a100(*piVar4,iVar1);
      if (*(char *)(iVar2 + 0x5b) != '\0') {
        return uVar3;
      }
      iVar2 = FUN_0043a100(*piVar4,iVar1);
      if (*(char *)(iVar2 + 0x61) != '\x03') {
        return uVar3;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  return 0;
}


