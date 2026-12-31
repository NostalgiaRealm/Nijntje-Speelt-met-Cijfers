
/* ==== FUN_00426f48 @ 00426f48 ==== 
 * signature: undefined __register FUN_00426f48(int * param_1, int param_2, undefined4 param_3)
 * body: 00426f48-00426f98
 */

void FUN_00426f48(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 local_60;
  int local_5c;
  int local_44;
  
  bVar5 = 0;
  iVar1 = param_1[10];
  if (param_2 != *(int *)(iVar1 + 0x1c)) {
    FUN_00426060(param_1,param_2,param_3);
    puVar3 = (undefined4 *)(iVar1 + 0x18);
    puVar4 = &local_60;
    for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    local_5c = param_2;
    local_44 = param_2;
    FUN_00425980((int)param_1,*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),&local_60);
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


