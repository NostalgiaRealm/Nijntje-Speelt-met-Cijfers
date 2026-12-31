
/* ==== FUN_00427768 @ 00427768 ==== 
 * signature: undefined __register FUN_00427768(int param_1, int * param_2, undefined4 param_3)
 * body: 00427768-0042778f
 */

void FUN_00427768(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0042753c(param_1,param_2,param_3);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0xc);
  iVar2 = (**(code **)*puVar1)();
  FUN_004198b4(param_2,puVar1[1],iVar2);
  return;
}


