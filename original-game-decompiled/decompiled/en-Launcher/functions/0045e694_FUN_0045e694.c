
/* ==== FUN_0045e694 @ 0045e694 ==== 
 * signature: undefined __register FUN_0045e694(int * param_1)
 * body: 0045e694-0045e725
 */

void FUN_0045e694(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x73] = (int)puVar2;
  *puVar2 = FUN_0045e5a8;
  puVar2[2] = FUN_0045e680;
  puVar2[3] = FUN_0045e684;
  puVar2[0x11] = 0;
  puVar2[0xd] = 0;
  if (4 < param_1[0x1e]) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x37;
    *(undefined4 *)(iVar1 + 0x18) = 4;
    (**(code **)*param_1)();
  }
  if (0x100 < param_1[0x18]) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x39;
    *(undefined4 *)(iVar1 + 0x18) = 0x100;
    (**(code **)*param_1)();
  }
  FUN_0045dc20(param_1);
  FUN_0045ddd4((int)param_1);
  if (param_1[0x16] == 2) {
    FUN_0045e568((int)param_1);
  }
  return;
}


