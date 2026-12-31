
/* ==== FUN_00464b94 @ 00464b94 ==== 
 * signature: undefined __register FUN_00464b94(int param_1)
 * body: 00464b94-00464bd3
 */

void FUN_00464b94(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = 1;
    do {
      (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,iVar1);
      iVar1 = iVar1 + -1;
    } while (0 < iVar1);
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0x14) = 200;
      *(undefined4 *)(param_1 + 0x130) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 100;
  }
  return;
}


