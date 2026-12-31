
/* ==== FUN_0042629c @ 0042629c ==== 
 * signature: undefined __register FUN_0042629c(int param_1, int * param_2)
 * body: 0042629c-004262be
 */

void FUN_0042629c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_2)();
  iVar2 = FUN_00419650(param_2);
  FUN_00426950(param_1,param_2,iVar1 - iVar2);
  return;
}


