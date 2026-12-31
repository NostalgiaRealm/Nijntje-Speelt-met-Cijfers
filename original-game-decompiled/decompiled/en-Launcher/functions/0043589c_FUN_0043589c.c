
/* ==== FUN_0043589c @ 0043589c ==== 
 * signature: undefined __register FUN_0043589c(int * param_1, int * param_2)
 * body: 0043589c-004358e0
 */

void FUN_0043589c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_00432270);
  if ((char)uVar1 != '\0') {
    param_2[4] = param_1[4];
    param_2[2] = param_1[2];
    param_2[5] = param_1[5];
    param_2[3] = param_1[3];
    (**(code **)(*param_2 + 0xc))();
    return;
  }
  FUN_00418098(param_1,param_2);
  return;
}


