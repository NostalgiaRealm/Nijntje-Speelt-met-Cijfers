
/* ==== FUN_0045920c @ 0045920c ==== 
 * signature: undefined __register FUN_0045920c(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045920c-00459236
 */

void FUN_0045920c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = FUN_00458b0c(param_1,param_2,param_3);
  (**(code **)(*piVar1 + 0x60))(piVar1,param_2,param_3,param_4);
  return;
}


