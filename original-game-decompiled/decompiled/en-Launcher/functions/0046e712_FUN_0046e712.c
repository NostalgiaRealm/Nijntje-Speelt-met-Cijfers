
/* ==== FUN_0046e712 @ 0046e712 ==== 
 * signature: undefined __register FUN_0046e712(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 0046e712-0046e713
 */

void FUN_0046e712(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_c;
  int iStack_8;
  
  if ((*(char *)(param_1 + 0x80) == '\0') || (*(int *)(param_1 + 0x84) == 0)) {
    return;
  }
  uStack_c = param_4 - *(uint *)(param_1 + 0x90);
  iStack_8 = (param_5 - *(int *)(param_1 + 0x94)) - (uint)(param_4 < *(uint *)(param_1 + 0x90));
  iVar4 = *(int *)(param_1 + 0x98);
  do {
    uVar6 = FUN_004727e8(*(int *)(param_1 + 0x84),iVar4);
    if ((int)uVar6 >> 0x1f == iStack_8) {
      if (uStack_c <= uVar6) goto LAB_0046e89d;
    }
    else if (iStack_8 <= (int)uVar6 >> 0x1f) {
LAB_0046e89d:
      *(int *)(param_1 + 0x98) = iVar4;
      iVar7 = FUN_00472780(*(int *)(param_1 + 0x84),iVar4);
      FUN_00471c20(param_1,iVar7);
      uVar6 = FUN_004727e8(*(int *)(param_1 + 0x84),iVar4);
      *(uint *)(param_1 + 0x88) = uVar6 + *(uint *)(param_1 + 0x90);
      *(uint *)(param_1 + 0x8c) =
           ((int)uVar6 >> 0x1f) + *(int *)(param_1 + 0x94) +
           (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x90));
      return;
    }
    uVar3 = FUN_004727e8(*(int *)(param_1 + 0x84),iVar4);
    puVar1 = (uint *)(param_1 + 0x90);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(param_1 + 0x94) =
         *(int *)(param_1 + 0x94) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
    uVar6 = FUN_004727e8(*(int *)(param_1 + 0x84),iVar4);
    bVar8 = uStack_c < uVar6;
    uStack_c = uStack_c - uVar6;
    iStack_8 = (iStack_8 - ((int)uVar6 >> 0x1f)) - (uint)bVar8;
    iVar7 = iVar4 + *(int *)(param_1 + 0x9c);
    iVar4 = FUN_00472778(*(int *)(param_1 + 0x84));
    if (iVar7 < iVar4) {
      iVar4 = iVar7;
      if (((*(char *)(param_1 + 0xa0) != '\0') &&
          ((byte)(*(char *)(*(int *)(param_1 + 0x84) + 0xc) - 2U) < 2)) &&
         (iVar5 = *(int *)(param_1 + 0x84), iVar7 < *(int *)(iVar5 + 0x10))) {
        if (*(char *)(iVar5 + 0xc) == '\x02') {
          iVar7 = FUN_00472778(iVar5);
          iVar7 = iVar7 + -1;
          *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
        }
        iVar4 = iVar7;
        if (*(char *)(*(int *)(param_1 + 0x84) + 0xc) == '\x03') {
          *(undefined4 *)(param_1 + 0x9c) = 1;
          iVar4 = iVar7 + 1;
          iVar5 = FUN_00472778(*(int *)(param_1 + 0x84));
          if (iVar7 + 2 < iVar5) {
            iVar4 = iVar7 + 2;
          }
        }
      }
    }
    else if (*(char *)(*(int *)(param_1 + 0x84) + 0xc) == '\0') {
      iVar4 = FUN_00472778(*(int *)(param_1 + 0x84));
      FUN_00471b74(param_1,'\0');
      uStack_c = 0;
      iStack_8 = 0;
      iVar4 = iVar4 + -1;
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = 1;
      cVar2 = *(char *)(*(int *)(param_1 + 0x84) + 0xc);
      if (cVar2 == '\x01') {
        iVar7 = *(int *)(*(int *)(param_1 + 0x84) + 0x10);
      }
      iVar4 = iVar7;
      if ((byte)(cVar2 - 2U) < 2) {
        *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
        iVar4 = iVar7 + -1;
        if ((-1 < iVar7 + -2) && (*(int *)(*(int *)(param_1 + 0x84) + 0x10) <= iVar7 + -2)) {
          iVar4 = iVar7 + -2;
        }
      }
    }
  } while( true );
}


