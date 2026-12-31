
/* ==== FUN_004590c8 @ 004590c8 ==== 
 * signature: undefined __register FUN_004590c8(int * param_1, int param_2, int * param_3)
 * body: 004590c8-004591e9;004591f1-00459209
 */

void FUN_004590c8(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 uStack_278;
  code *pcStack_274;
  undefined1 *puStack_270;
  undefined4 *local_260 [7];
  undefined4 local_244;
  undefined4 local_240;
  int local_238;
  undefined4 local_90 [33];
  int *local_c;
  int *local_8;
  
  bVar6 = 0;
  puStack_270 = (undefined1 *)0x4590e4;
  local_c = param_3;
  local_8 = param_1;
  FUN_00459074((int)param_1,param_2,param_3);
  puStack_270 = (undefined1 *)0x4590ef;
  FUN_00403478((int *)local_8[0xb]);
  local_8[0xb] = 0;
  iVar2 = local_8[10];
  puStack_270 = (undefined1 *)0x459109;
  piVar1 = (int *)FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX);
  *(int **)(iVar2 + 8) = piVar1;
  puStack_270 = (undefined1 *)(param_2 >> 0x1f);
  uStack_278 = 0x45911a;
  pcStack_274 = (code *)param_2;
  FUN_004196d4(piVar1);
  puStack_270 = (undefined1 *)0x45912a;
  FUN_0041987c(local_c,*(undefined4 *)(*(int *)(iVar2 + 8) + 4),param_2);
  if (0 < param_2) {
    ppuVar4 = &PTR_FUN_00482e40;
    puVar5 = local_90;
    for (iVar3 = 0x21; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *ppuVar4;
      ppuVar4 = ppuVar4 + (uint)bVar6 * -2 + 1;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
    local_260[0] = local_90;
    puStack_270 = (undefined1 *)0x459165;
    FUN_004593d4((int *)local_260,0x3e,0x1d0);
    pcStack_274 = thunk_FUN_00403bcc;
    uStack_278 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_278;
    puStack_270 = &stack0xfffffffc;
    FUN_00419670(*(int **)(iVar2 + 8),extraout_EDX,extraout_ECX_00,0,0);
    FUN_0045ab40((int)local_260,*(undefined4 *)(iVar2 + 8));
    FUN_0045969c((int *)local_260,-1);
    *(undefined4 *)(iVar2 + 0x10) = local_244;
    *(undefined4 *)(iVar2 + 0xc) = local_240;
    *(bool *)(iVar2 + 0x14) = local_238 == 1;
    iVar2 = FUN_004597e8((int *)local_260);
    *(char *)((int)local_8 + 0x41) = '\x01' - (iVar2 == 0);
    *in_FS_OFFSET = uStack_278;
    puStack_270 = (undefined1 *)0x4591f1;
    pcStack_274 = (code *)0x4591e9;
    FUN_004594a4((int)local_260);
    return;
  }
  *(undefined1 *)((int)local_8 + 0x22) = 1;
  puStack_270 = (undefined1 *)0x459203;
  (**(code **)(*local_8 + 0x10))(local_8,local_8);
  return;
}


