
/* ==== FUN_0041b779 @ 0041b779 ==== 
 * signature: undefined __register FUN_0041b779(int param_1, undefined4 param_2, uint param_3)
 * body: 0041b779-0041b77b
 */

void FUN_0041b779(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  char in_CF;
  undefined4 auStack_14 [4];
  
  iVar1 = CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  uVar2 = FUN_0041c7b0(iVar1,param_2,param_3);
  if ((char)uVar2 == '\x11') {
    FUN_0041ad74(iVar1,auStack_14,8);
  }
  else {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
    FUN_0041b92c(iVar1,extraout_EDX,extraout_ECX);
  }
  return;
}


