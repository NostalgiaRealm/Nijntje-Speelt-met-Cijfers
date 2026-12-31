
/* ==== FUN_0041d6d8 @ 0041d6d8 ==== 
 * signature: undefined __register FUN_0041d6d8(int param_1, int param_2, undefined4 param_3)
 * body: 0041d6d8-0041d702
 */

void FUN_0041d6d8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_004178b4(*(int **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


