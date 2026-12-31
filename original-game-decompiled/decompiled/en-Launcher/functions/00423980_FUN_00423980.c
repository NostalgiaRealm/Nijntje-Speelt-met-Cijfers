
/* ==== FUN_00423980 @ 00423980 ==== 
 * signature: undefined __register FUN_00423980(int * param_1, int * param_2)
 * body: 00423980-004239da
 */

void FUN_00423980(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (int *)0x0) {
    FUN_004238a0(param_1,(undefined4 *)0x0);
    return;
  }
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041f714);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041f5c0);
    if ((char)uVar1 == '\0') {
      FUN_00417fb4(param_1,param_2);
    }
    else {
      FUN_004238a0(param_1,param_2);
    }
  }
  else {
    FUN_004238a0(param_1,(undefined4 *)param_2[3]);
  }
  return;
}


