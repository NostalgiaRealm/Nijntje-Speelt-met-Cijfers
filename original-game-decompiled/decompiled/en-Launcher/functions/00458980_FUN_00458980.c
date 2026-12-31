
/* ==== FUN_00458980 @ 00458980 ==== 
 * signature: undefined1 __register FUN_00458980(int * param_1, int * param_2)
 * body: 00458980-004589c4
 */

undefined1 FUN_00458980(int *param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_00457e54);
  if ((char)uVar2 != '\0') {
    if ((*(int *)(param_1[10] + 8) == 0) || (*(int *)(param_2[10] + 8) == 0)) {
      uVar1 = param_1[10] == param_2[10];
    }
    else {
      uVar1 = FUN_00422f90(param_1,param_2);
    }
  }
  return uVar1;
}


