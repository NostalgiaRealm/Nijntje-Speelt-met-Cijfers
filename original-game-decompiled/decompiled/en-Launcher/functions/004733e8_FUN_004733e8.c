
/* ==== FUN_004733e8 @ 004733e8 ==== 
 * signature: undefined __register FUN_004733e8(int * param_1, int * param_2)
 * body: 004733e8-00473448
 */

void FUN_004733e8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004733a8);
  if ((char)uVar1 == '\0') {
    FUN_00417fb4(param_1,param_2);
  }
  else {
    MessageBeep(0);
    FUN_0047344c((int)param_1);
    if (param_2[2] != 0) {
      FUN_004736c4((int)param_1,param_2[2]);
      FUN_00406f90((undefined4 *)param_1[1],(undefined4 *)param_2[1],param_1[2]);
    }
    if (*(short *)((int)param_1 + 0x12) != 0) {
      (*(code *)param_1[4])(param_1[5],param_1);
      return;
    }
  }
  return;
}


