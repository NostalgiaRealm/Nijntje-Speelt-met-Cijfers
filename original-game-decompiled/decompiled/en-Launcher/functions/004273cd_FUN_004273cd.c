
/* ==== FUN_004273cd @ 004273cd ==== 
 * signature: undefined __register FUN_004273cd(int * param_1, int * param_2)
 * body: 004273cd-004273cf
 */

void FUN_004273cd(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != (int *)0x0) &&
     (uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_0041fb74), (char)uVar1 == '\0')) {
    FUN_00417fb4(param_1,param_2);
    return;
  }
  if (param_2 == (int *)0x0) {
    FUN_004276a8(param_1,0,0);
  }
  else {
    FUN_00424d44(param_2[10]);
    FUN_00424d48((int *)param_1[10]);
    param_1[10] = param_2[10];
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


