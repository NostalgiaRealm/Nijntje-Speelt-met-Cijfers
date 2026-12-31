
/* ==== FUN_0042397f @ 0042397f ==== 
 * signature: undefined __register FUN_0042397f(int * param_1, int * param_2)
 * body: 0042397f-0042397f
 */

void FUN_0042397f(int *param_1,int *param_2)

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


