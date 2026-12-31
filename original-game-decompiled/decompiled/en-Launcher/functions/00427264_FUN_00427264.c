
/* ==== FUN_00427264 @ 00427264 ==== 
 * signature: undefined __register FUN_00427264(int * param_1, undefined2 * param_2, int * param_3, undefined4 * param_4)
 * body: 00427264-004272dd
 */

void FUN_00427264(int *param_1,undefined2 *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  HPALETTE pHVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 uStackY_7c;
  code *pcStackY_78;
  undefined1 *puStackY_74;
  undefined4 local_5c [5];
  undefined4 local_48;
  undefined4 local_44;
  int *local_8;
  
  bVar6 = 0;
  *param_2 = 2;
  local_8 = param_3;
  FUN_00426060(param_1,param_2,param_3);
  iVar1 = param_1[10];
  puVar4 = (undefined4 *)(iVar1 + 0x18);
  puVar5 = local_5c;
  for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  local_44 = 0;
  local_48 = 0;
  puStackY_74 = (undefined1 *)0x4272b1;
  iVar1 = FUN_00424f18(*(HBITMAP *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),
                       (HPALETTE)*(undefined4 *)(iVar1 + 0x10),param_1[0xb],(int)local_5c);
  *local_8 = iVar1;
  pcStackY_78 = thunk_FUN_00403918;
  uStackY_7c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_7c;
  puStackY_74 = &stack0xfffffffc;
  pHVar2 = FUN_0042557c(*(HPALETTE *)(param_1[10] + 0x10));
  *param_4 = pHVar2;
  *in_FS_OFFSET = uStackY_7c;
  FUN_004272f8();
  return;
}


