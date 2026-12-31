
/* ==== FUN_0045aa10 @ 0045aa10 ==== 
 * signature: undefined __register FUN_0045aa10(int * param_1)
 * body: 0045aa10-0045aa4a
 */

void FUN_0045aa10(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x6d];
  *puVar1 = FUN_0045a964;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))();
  (**(code **)param_1[0x6e])();
  param_1[0x28] = 0;
  return;
}


