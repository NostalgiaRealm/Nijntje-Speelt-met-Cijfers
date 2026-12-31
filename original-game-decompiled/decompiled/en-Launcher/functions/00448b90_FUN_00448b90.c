
/* ==== FUN_00448b90 @ 00448b90 ==== 
 * signature: undefined __register FUN_00448b90(int param_1, int * param_2)
 * body: 00448b90-00448be1
 */

void FUN_00448b90(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 100) != (int *)0x0) {
    FUN_004489c0(*(int **)(param_1 + 100),param_1);
  }
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004454f8);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403604(param_2,(int)FUN_004450d4);
      if ((char)uVar1 != '\0') {
        FUN_004489a4(param_2,param_1);
      }
    }
    else {
      FUN_004489a4((int *)param_2[0xd],param_1);
    }
  }
  return;
}


