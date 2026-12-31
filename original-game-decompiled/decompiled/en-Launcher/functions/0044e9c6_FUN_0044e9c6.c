
/* ==== FUN_0044e9c6 @ 0044e9c6 ==== 
 * signature: undefined __register FUN_0044e9c6(int * param_1, char param_2, undefined4 param_3)
 * body: 0044e9c6-0044e9c7
 */

void FUN_0044e9c6(int *param_1,char param_2,undefined4 param_3)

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
  byte *pbStack_118;
  byte abStack_114 [256];
  byte *pbStack_14;
  undefined1 uStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pbStack_118 = (byte *)0x0;
  uStack_9 = 0;
  if (param_2 != '\0') {
    puStack_130 = (undefined1 *)0x44e9e6;
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_fffffed4,in_stack_fffffed8);
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  pcStack_134 = thunk_FUN_00403bcc;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_13c = (undefined1 *)0x44ea08;
  puStack_130 = &stack0xfffffffc;
  piStack_8 = param_1;
  (**(code **)(**(int **)PTR_DAT_00483bc0 + 0x14))();
  pcStack_140 = thunk_FUN_00403bcc;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  uStack_148 = 0;
  puStack_14c = (undefined1 *)0x44ea27;
  puStack_13c = &stack0xfffffffc;
  (**(code **)(*piStack_8 + 0xe0))(piStack_8,0,param_3);
  puStack_14c = (undefined1 *)0x44ea2f;
  ppuVar3 = (undefined **)FUN_004033c0(piStack_8);
  pcVar1 = pcStack_140;
  if ((ppuVar3 != &PTR_FUN_0044bf80) && ((*(byte *)(piStack_8 + 7) & 0x10) == 0)) {
    *(byte *)(piStack_8 + 0xbd) = *(byte *)(piStack_8 + 0xbd) | 1;
    pcStack_150 = thunk_FUN_00403bcc;
    uStack_154 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_154;
    puStack_14c = &stack0xfffffffc;
    cVar2 = FUN_004177d0(piStack_8,&PTR_FUN_0044bf80);
    if (cVar2 == '\0') {
      FUN_004033c8(*piStack_8,abStack_114);
      pbStack_14 = abStack_114;
      uStack_10 = 4;
      ppbVar5 = &pbStack_14;
      in_stack_fffffea4 = 0;
      FUN_004060dc((undefined4 *)PTR_PTR_004839a0,(int *)&pbStack_118);
      iVar4 = FUN_0040c0bc((int)&DAT_004153e8,'\x01',pbStack_118,in_stack_fffffea4,ppbVar5);
      FUN_00403c04(iVar4);
    }
    *in_FS_OFFSET = in_stack_fffffea4;
    *(byte *)(piStack_8 + 0xbd) = *(byte *)(piStack_8 + 0xbd) & 0xfe;
    return;
  }
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_0044eb13;
  iVar4 = **(int **)PTR_DAT_00483bc0;
  uStack_144 = 0x44eb0b;
  (**(code **)(iVar4 + 0x18))(*(int **)PTR_DAT_00483bc0,iVar4,pcVar1);
  return;
}


