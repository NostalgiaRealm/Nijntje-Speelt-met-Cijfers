
/* ==== FUN_00430715 @ 00430715 ==== 
 * signature: undefined __register FUN_00430715(int * param_1, int * param_2, undefined4 param_3)
 * body: 00430715-0043075f
 */

void FUN_00430715(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0043de6c((int)param_1,param_2,param_3);
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar2 != '\0') {
    if (((char)param_3 != '\0') && (cVar1 = (**(code **)(*param_1 + 200))(), cVar1 != '\0')) {
      return;
    }
    (**(code **)(*param_1 + 0xcc))(param_1,*(undefined1 *)((int)param_2 + 0x69));
  }
  return;
}


