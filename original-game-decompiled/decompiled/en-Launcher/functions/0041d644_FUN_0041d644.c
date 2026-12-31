
/* ==== FUN_0041d644 @ 0041d644 ==== 
 * signature: undefined __register FUN_0041d644(int param_1, int param_2, undefined4 param_3)
 * body: 0041d644-0041d694
 */

void FUN_0041d644(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    iVar2 = FUN_00417a6c(*(int *)(param_1 + 0x14),param_2);
    if (iVar2 < 0) {
      FUN_004178b4(*(int **)(param_1 + 0x14),param_2);
      FUN_0041d644(param_2,param_1,extraout_ECX);
    }
  }
  *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x100;
  return;
}


