
/* ==== FUN_00459348 @ 00459348 ==== 
 * signature: undefined __register FUN_00459348(int param_1, int * param_2)
 * body: 00459348-00459393
 */

void FUN_00459348(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int local_10;
  
  local_10 = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 8);
  if (puVar1 != (undefined4 *)0x0) {
    local_10 = (**(code **)*puVar1)();
  }
  (**(code **)(*param_2 + 0x10))(param_2,&local_10,4);
  if (0 < local_10) {
    (**(code **)(*param_2 + 0x10))
              (param_2,*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 4),local_10);
  }
  return;
}


