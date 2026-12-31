
/* ==== FUN_00426c0d @ 00426c0d ==== 
 * signature: undefined __register FUN_00426c0d(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00426c0d-00426c0f
 */

void FUN_00426c0d(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 auStack_60 [4];
  ushort uStack_50;
  ushort uStack_4e;
  undefined4 uStack_48;
  ushort uStack_3c;
  ushort uStack_3a;
  
  bVar6 = 0;
  iVar1 = param_1[10];
  if ((*(short *)(iVar1 + 0x3c) == 1) && (*(short *)(iVar1 + 0x3e) == 1)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if ((char)param_2 != cVar2) {
    FUN_00426060(param_1,param_2,param_3);
    puVar4 = (undefined4 *)(iVar1 + 0x18);
    puVar5 = auStack_60;
    for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    uStack_48 = 0;
    uStack_50 = (ushort)param_2 & 0xff;
    uStack_4e = uStack_50;
    uStack_3c = uStack_50;
    uStack_3a = uStack_50;
    FUN_00425980((int)param_1,*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),auStack_60);
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


