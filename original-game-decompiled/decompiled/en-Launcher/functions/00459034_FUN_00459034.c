
/* ==== FUN_00459034 @ 00459034 ==== 
 * signature: undefined __register FUN_00459034(int * param_1, int * param_2)
 * body: 00459034-00459056
 */

void FUN_00459034(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_2)();
  iVar2 = FUN_00419650(param_2);
  FUN_004590c8(param_1,iVar1 - iVar2,param_2);
  return;
}


