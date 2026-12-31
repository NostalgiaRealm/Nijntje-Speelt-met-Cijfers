
/* ==== FUN_00430b07 @ 00430b07 ==== 
 * signature: undefined __register FUN_00430b07(int * param_1, int param_2)
 * body: 00430b07-00430b07
 */

void FUN_00430b07(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0042f938);
  if ((char)uVar2 == '\0') {
    *(char *)((int)param_1 + 0x212) = (char)param_1[0x84];
  }
  else {
    *(bool *)((int)param_1 + 0x212) = param_1 == piVar1;
  }
  (**(code **)(*param_1 + 0xd0))(param_1,*(undefined1 *)((int)param_1 + 0x212));
  FUN_0043c898((int)param_1,param_2);
  return;
}


