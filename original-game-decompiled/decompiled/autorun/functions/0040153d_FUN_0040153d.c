
/* ==== FUN_0040153d @ 0040153d ==== 
 * signature: undefined4 __cdecl FUN_0040153d(int param_1, uint param_2, int param_3, uint param_4)
 * body: 0040153d-004017b1
 */

undefined4 __cdecl FUN_0040153d(int param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar2 = *(ushort *)(&DAT_00405148 + param_2 * 2);
  uVar3 = *(ushort *)(&DAT_00405148 + param_4 * 2);
  local_10 = DAT_004053d4;
  local_8 = DAT_004053fc;
  local_c = DAT_004053ec;
  while( true ) {
    while( true ) {
      if (DAT_004052e4 != 0) {
        return 0xffffffff;
      }
      FUN_00401d21(param_2,&local_8,&local_c);
      piVar8 = (int *)(param_1 + (local_8 & uVar2) * 8);
      bVar1 = *(byte *)(param_1 + 7 + (local_8 & uVar2) * 8);
      while (uVar5 = (uint)bVar1, 0x10 < uVar5) {
        if (uVar5 == 0xff) {
          return 0xffffffff;
        }
        FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
        FUN_00401d21(uVar5 - 0x10,&local_8,&local_c);
        iVar4 = *piVar8;
        piVar8 = (int *)(iVar4 + (*(ushort *)(&DAT_00405148 + (uVar5 - 0x10) * 2) & local_8) * 8);
        bVar1 = *(byte *)(iVar4 + 7 +
                         (*(ushort *)(&DAT_00405148 + (uVar5 - 0x10) * 2) & local_8) * 8);
      }
      FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
      if (uVar5 != 0x10) break;
      uVar5 = local_10 + 1;
      *(char *)(DAT_004053bc + local_10) = (char)piVar8[1];
      local_10 = uVar5;
      if (uVar5 == 0x8000) {
        DAT_004053d4 = 0x8000;
        FUN_00401d7e();
        local_10 = 0;
      }
    }
    if (uVar5 == 0xf) break;
    FUN_00401d21(uVar5,&local_8,&local_c);
    uVar7 = (*(ushort *)(&DAT_00405148 + uVar5 * 2) & local_8) + (uint)*(ushort *)(piVar8 + 1);
    FUN_00401d6d(uVar5,&local_8,(int *)&local_c);
    FUN_00401d21(param_4,&local_8,&local_c);
    uVar5 = local_8 & uVar3;
    iVar4 = param_3;
    while( true ) {
      uVar6 = (uint)*(byte *)(iVar4 + 7 + uVar5 * 8);
      piVar8 = (int *)(iVar4 + uVar5 * 8);
      if (uVar6 < 0x11) break;
      if (uVar6 == 0xff) {
        return 0xffffffff;
      }
      FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
      FUN_00401d21(uVar6 - 0x10,&local_8,&local_c);
      iVar4 = *piVar8;
      uVar5 = *(ushort *)(&DAT_00405148 + (uVar6 - 0x10) * 2) & local_8;
    }
    FUN_00401d6d((uint)*(byte *)((int)piVar8 + 6),&local_8,(int *)&local_c);
    FUN_00401d21(uVar6,&local_8,&local_c);
    local_14 = (local_10 - (*(ushort *)(&DAT_00405148 + uVar6 * 2) & local_8)) -
               (uint)*(ushort *)(piVar8 + 1);
    FUN_00401d6d(uVar6,&local_8,(int *)&local_c);
    do {
      local_14 = local_14 & 0x7fff;
      uVar5 = local_10;
      if (local_10 < local_14) {
        uVar5 = local_14;
      }
      uVar6 = 0x8000 - uVar5;
      if (uVar7 < 0x8000 - uVar5) {
        uVar6 = uVar7;
      }
      uVar7 = uVar7 - uVar6;
      do {
        *(undefined1 *)(DAT_004053bc + local_10) = *(undefined1 *)(DAT_004053bc + local_14);
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      if (local_10 == 0x8000) {
        DAT_004053d4 = 0x8000;
        FUN_00401d7e();
        local_10 = 0;
      }
    } while (uVar7 != 0);
  }
  DAT_004053d4 = local_10;
  DAT_004053ec = local_c;
  DAT_004053fc = local_8;
  return 0;
}


