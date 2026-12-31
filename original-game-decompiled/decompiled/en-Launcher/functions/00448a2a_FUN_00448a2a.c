
/* ==== FUN_00448a2a @ 00448a2a ==== 
 * signature: undefined __register FUN_00448a2a(int * param_1, undefined4 param_2, undefined4 param_3, char param_4)
 * body: 00448a2a-00448a2b
 */

void FUN_00448a2a(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_4 != '\0') && ((param_1[0xd] != 0 || (param_1[0x1b] != 0)))) {
    FUN_00446a8c(param_1);
  }
  if ((int *)param_1[0x19] == (int *)0x0) {
    piVar1 = (int *)param_1[1];
    uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_004455ec);
    if ((char)uVar2 != '\0') {
      FUN_0044a704(piVar1);
    }
  }
  else {
    FUN_00448a2c((int *)param_1[0x19],param_1,param_3,'\0');
  }
  return;
}


