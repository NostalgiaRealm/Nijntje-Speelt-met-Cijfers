
/* ==== FUN_00474035 @ 00474035 ==== 
 * signature: undefined __register FUN_00474035(int * param_1, char * param_2, undefined4 * param_3, undefined4 param_4, uint * param_5)
 * body: 00474035-00474037
 */

void FUN_00474035(int *param_1,char *param_2,undefined4 *param_3,int param_4,uint *param_5)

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
  uint auStack_654 [256];
  uint auStack_254 [128];
  int aiStack_54 [8];
  uint *puStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  int iStack_14;
  uint uStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_664 = (undefined1 *)0x47405a;
  puStack_c = param_3;
  piStack_8 = param_1;
  FUN_00404b80((int)aiStack_54,(int)&DAT_00414e6c);
  pcStack_668 = thunk_FUN_00403bcc;
  uStack_66c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_66c;
  iStack_14 = 0;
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
    puStack_18 = param_5;
    puStack_1c = auStack_654 + uVar8 * 4;
    uVar6 = 0;
    do {
      puVar1 = puStack_18;
      puStack_1c = puStack_1c + -4;
      uStack_10 = (uint)(param_2[uVar6 + 3] & 0x7f);
      bVar2 = param_2[uVar6 + 3] & 0x80;
      if (uStack_10 == 10) {
        *puStack_1c = 10;
        puStack_1c[2] = 0x80020004;
      }
      else {
        if (uStack_10 == 0x48) {
          puStack_20 = auStack_254 + iStack_14 * 2;
          if (bVar2 == 0) {
            uVar4 = FUN_00405118((LPCSTR)*puStack_18);
            *puStack_20 = uVar4;
            puStack_20[1] = 0;
            *puStack_1c = 8;
            puStack_1c[2] = *puStack_20;
          }
          else {
            uVar4 = FUN_00405118(*(LPCSTR *)*puStack_18);
            *puStack_20 = uVar4;
            puStack_20[1] = *puStack_18;
            *puStack_1c = 0x4008;
            puStack_1c[2] = (uint)puStack_20;
          }
          iStack_14 = iStack_14 + 1;
        }
        else if (bVar2 == 0) {
          if (uStack_10 == 0xc) {
            if ((short)*puStack_18 == 0x100) {
              puStack_24 = auStack_254 + iStack_14 * 2;
              uVar4 = FUN_00405118((LPCSTR)puStack_18[2]);
              *puStack_24 = uVar4;
              puStack_24[1] = 0;
              *puStack_1c = 8;
              puStack_1c[2] = *puStack_24;
              iStack_14 = iStack_14 + 1;
            }
            else {
              *puStack_1c = *puStack_18;
              puStack_1c[1] = puVar1[1];
              puStack_1c[2] = puVar1[2];
              puStack_1c[3] = puVar1[3];
              puStack_18 = puStack_18 + 3;
            }
          }
          else {
            *puStack_1c = uStack_10;
            puStack_1c[2] = *puStack_18;
            if ((4 < (int)uStack_10) && ((int)uStack_10 < 8)) {
              puStack_18 = puStack_18 + 1;
              puStack_1c[3] = *puStack_18;
            }
          }
        }
        else {
          if ((uStack_10 == 0xc) && (*(short *)*puStack_18 == 0x100)) {
            FUN_0040fe48((VARIANTARG *)*puStack_18,(VARIANTARG *)*puStack_18,(int *)0x8);
          }
          *puStack_1c = uStack_10 | 0x4000;
          puStack_1c[2] = *puStack_18;
        }
        puStack_18 = puStack_18 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
  }
  piVar3 = piStack_8;
  puStack_34 = auStack_654;
  puStack_30 = puStack_c + 1;
  uStack_28 = (uint)(byte)param_2[2];
  if (*param_2 == '\x04') {
    *puStack_c = 0xfffffffd;
    puStack_30 = puStack_c;
    uStack_28 = uStack_28 + 1;
  }
  uStack_2c = uVar8;
  DVar5 = (**(code **)(*piStack_8 + 0x18))();
  iVar7 = iStack_14;
  if (DVar5 != 0) {
    FUN_00474618(DVar5,aiStack_54);
    iVar7 = iStack_14;
  }
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    if ((int *)auStack_254[iVar7 * 2 + 1] != (int *)0x0) {
      FUN_004050f4((LPCWSTR)auStack_254[iVar7 * 2],(int *)auStack_254[iVar7 * 2 + 1]);
    }
  }
  *in_FS_OFFSET = piVar3;
  iVar7 = iStack_14;
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    SysFreeString((BSTR)auStack_254[iVar7 * 2]);
  }
  return;
}


