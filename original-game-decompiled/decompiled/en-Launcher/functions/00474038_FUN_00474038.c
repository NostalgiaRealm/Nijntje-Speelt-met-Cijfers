
/* ==== FUN_00474038 @ 00474038 ==== 
 * signature: undefined __register FUN_00474038(int * param_1, char * param_2, undefined4 * param_3, undefined4 param_4, uint * param_5)
 * body: 00474038-00474347
 */

void FUN_00474038(int *param_1,char *param_2,undefined4 *param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_678;
  code *pcStack_674;
  undefined1 *puStack_670;
  undefined4 uStack_66c;
  code *pcStack_668;
  undefined1 *puStack_664;
  uint local_654 [256];
  uint auStack_254 [128];
  int local_54 [8];
  uint *local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_664 = (undefined1 *)0x47405a;
  local_c = param_3;
  local_8 = param_1;
  FUN_00404b80((int)local_54,(int)&DAT_00414e6c);
  pcStack_668 = thunk_FUN_00403bcc;
  uStack_66c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_66c;
  local_14 = 0;
  pcStack_674 = thunk_FUN_00403bcc;
  uStack_678 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_678;
  uVar8 = (uint)(byte)param_2[1];
  puStack_670 = &stack0xfffffffc;
  puStack_664 = &stack0xfffffffc;
  if (0x40 < uVar8) {
    puStack_670 = &stack0xfffffffc;
    puStack_664 = &stack0xfffffffc;
    piVar3 = FUN_0040c13c((int *)FUN_00473ba4,'\x01',(undefined4 *)PTR_FUN_00483918);
    FUN_00403c04((int)piVar3);
  }
  if (uVar8 != 0) {
    local_18 = param_5;
    local_1c = local_654 + uVar8 * 4;
    uVar6 = 0;
    do {
      puVar1 = local_18;
      local_1c = local_1c + -4;
      local_10 = (uint)(param_2[uVar6 + 3] & 0x7f);
      bVar2 = param_2[uVar6 + 3] & 0x80;
      if (local_10 == 10) {
        *local_1c = 10;
        local_1c[2] = 0x80020004;
      }
      else {
        if (local_10 == 0x48) {
          local_20 = auStack_254 + local_14 * 2;
          if (bVar2 == 0) {
            uVar4 = FUN_00405118((LPCSTR)*local_18);
            *local_20 = uVar4;
            local_20[1] = 0;
            *local_1c = 8;
            local_1c[2] = *local_20;
          }
          else {
            uVar4 = FUN_00405118(*(LPCSTR *)*local_18);
            *local_20 = uVar4;
            local_20[1] = *local_18;
            *local_1c = 0x4008;
            local_1c[2] = (uint)local_20;
          }
          local_14 = local_14 + 1;
        }
        else if (bVar2 == 0) {
          if (local_10 == 0xc) {
            if ((short)*local_18 == 0x100) {
              local_24 = auStack_254 + local_14 * 2;
              uVar4 = FUN_00405118((LPCSTR)local_18[2]);
              *local_24 = uVar4;
              local_24[1] = 0;
              *local_1c = 8;
              local_1c[2] = *local_24;
              local_14 = local_14 + 1;
            }
            else {
              *local_1c = *local_18;
              local_1c[1] = puVar1[1];
              local_1c[2] = puVar1[2];
              local_1c[3] = puVar1[3];
              local_18 = local_18 + 3;
            }
          }
          else {
            *local_1c = local_10;
            local_1c[2] = *local_18;
            if ((4 < (int)local_10) && ((int)local_10 < 8)) {
              local_18 = local_18 + 1;
              local_1c[3] = *local_18;
            }
          }
        }
        else {
          if ((local_10 == 0xc) && (*(short *)*local_18 == 0x100)) {
            FUN_0040fe48((VARIANTARG *)*local_18,(VARIANTARG *)*local_18,(int *)0x8);
          }
          *local_1c = local_10 | 0x4000;
          local_1c[2] = *local_18;
        }
        local_18 = local_18 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
  }
  piVar3 = local_8;
  local_34 = local_654;
  local_30 = local_c + 1;
  local_28 = (uint)(byte)param_2[2];
  if (*param_2 == '\x04') {
    *local_c = 0xfffffffd;
    local_30 = local_c;
    local_28 = local_28 + 1;
  }
  local_2c = uVar8;
  DVar5 = (**(code **)(*local_8 + 0x18))();
  iVar7 = local_14;
  if (DVar5 != 0) {
    FUN_00474618(DVar5,local_54);
    iVar7 = local_14;
  }
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    if ((int *)auStack_254[iVar7 * 2 + 1] != (int *)0x0) {
      FUN_004050f4((LPCWSTR)auStack_254[iVar7 * 2],(int *)auStack_254[iVar7 * 2 + 1]);
    }
  }
  *in_FS_OFFSET = piVar3;
  iVar7 = local_14;
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    SysFreeString((BSTR)auStack_254[iVar7 * 2]);
  }
  return;
}


