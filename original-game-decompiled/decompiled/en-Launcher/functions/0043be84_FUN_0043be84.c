
/* ==== FUN_0043be84 @ 0043be84 ==== 
 * signature: undefined __register FUN_0043be84(int param_1, char * param_2, undefined4 * param_3)
 * body: 0043be84-0043bea7
 */

void FUN_0043be84(int param_1,char *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0041da7c(*(int *)(param_1 + 4),param_2);
  uVar2 = FUN_00403628(piVar1,(int)&PTR_FUN_00432b24);
  *param_3 = uVar2;
  return;
}


