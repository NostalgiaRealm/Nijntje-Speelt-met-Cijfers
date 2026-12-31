
/* ==== FUN_0046be08 @ 0046be08 ==== 
 * signature: undefined __register FUN_0046be08(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046be08-0046be93
 */

void FUN_0046be08(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x80) == '\0') goto LAB_0046be67;
  if (*(char *)(*(int *)(param_4 + -4) + 0x1b1) == '\0') {
    if (*(int *)(param_1 + 0x8c) == *(int *)(param_4 + -0xc)) {
      if (*(uint *)(param_1 + 0x88) < *(uint *)(param_4 + -0x10)) {
LAB_0046be45:
        *(undefined4 *)(param_4 + -0x10) = *(undefined4 *)(param_1 + 0x88);
        *(undefined4 *)(param_4 + -0xc) = *(undefined4 *)(param_1 + 0x8c);
      }
    }
    else if (*(int *)(param_1 + 0x8c) < *(int *)(param_4 + -0xc)) goto LAB_0046be45;
  }
  *(undefined1 *)(*(int *)(param_4 + -4) + 0x280) = 1;
LAB_0046be67:
  iVar1 = FUN_00470eec(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar4 = param_4;
      iVar2 = FUN_00470ef4(param_1,iVar3);
      FUN_0046be08(iVar2,extraout_EDX,extraout_ECX,iVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


