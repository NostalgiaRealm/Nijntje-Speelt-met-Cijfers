
/* ==== FUN_00455fd4 @ 00455fd4 ==== 
 * signature: undefined4 __register FUN_00455fd4(int param_1, undefined4 param_2)
 * body: 00455fd4-00456005
 */

undefined4 FUN_00455fd4(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x84);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0xdc))(piVar1,param_2);
    if (cVar2 != '\0') {
      FUN_00456f5c(param_1);
    }
  }
  return 0;
}


