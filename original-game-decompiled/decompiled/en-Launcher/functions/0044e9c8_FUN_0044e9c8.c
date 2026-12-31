
/* ==== FUN_0044e9c8 @ 0044e9c8 ==== 
 * signature: undefined __register FUN_0044e9c8(int * param_1, char param_2, undefined4 param_3)
 * body: 0044e9c8-0044ead3
 */

void FUN_0044e9c8(int *param_1,char param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffea4;
  byte **ppbVar5;
  undefined4 uStack_154;
  code *pcStack_150;
  undefined1 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  code *pcStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined4 in_stack_fffffed4;
  undefined4 in_stack_fffffed8;
  byte *local_118;
  byte local_114 [256];
  byte *local_14;
  undefined1 local_10;
  undefined1 local_9;
  int *local_8;
  
  local_118 = (byte *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStack_130 = (undefined1 *)0x44e9e6;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStack_134 = thunk_FUN_00403bcc;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_13c = (undefined1 *)0x44ea08;
  puStack_130 = &stack0xfffffffc;
  local_8 = param_1;
  (**(code **)(**(int **)PTR_DAT_00483bc0 + 0x14))();
  pcStack_140 = thunk_FUN_00403bcc;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  uStack_148 = 0;
  puStack_14c = (undefined1 *)0x44ea27;
  puStack_13c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0xe0))(local_8,0,param_3);
  puStack_14c = (undefined1 *)0x44ea2f;
  ppuVar3 = (undefined **)FUN_004033c0(local_8);
  pcVar1 = pcStack_140;
  if ((ppuVar3 != &PTR_FUN_0044bf80) && ((*(byte *)(local_8 + 7) & 0x10) == 0)) {
    *(byte *)(local_8 + 0xbd) = *(byte *)(local_8 + 0xbd) | 1;
    pcStack_150 = thunk_FUN_00403bcc;
    uStack_154 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_154;
    puStack_14c = &stack0xfffffffc;
    cVar2 = FUN_004177d0(local_8,&PTR_FUN_0044bf80);
    if (cVar2 == '\0') {
      FUN_004033c8(*local_8,local_114);
      local_14 = local_114;
      local_10 = 4;
      ppbVar5 = &local_14;
      in_stack_fffffea4 = 0;
      FUN_004060dc((undefined4 *)PTR_PTR_004839a0,(int *)&local_118);
      iVar4 = FUN_0040c0bc((int)&DAT_004153e8,'\x01',local_118,in_stack_fffffea4,ppbVar5);
      FUN_00403c04(iVar4);
    }
    *in_FS_OFFSET = in_stack_fffffea4;
    *(byte *)(local_8 + 0xbd) = *(byte *)(local_8 + 0xbd) & 0xfe;
    return;
  }
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_0044eb13;
  iVar4 = **(int **)PTR_DAT_00483bc0;
  uStack_144 = 0x44eb0b;
  (**(code **)(iVar4 + 0x18))(*(int **)PTR_DAT_00483bc0,iVar4,pcVar1);
  return;
}


