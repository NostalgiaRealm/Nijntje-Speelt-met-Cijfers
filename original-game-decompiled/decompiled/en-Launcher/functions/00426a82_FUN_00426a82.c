
/* ==== FUN_00426a82 @ 00426a82 ==== 
 * signature: undefined __register FUN_00426a82(int * param_1, char param_2)
 * body: 00426a82-00426a83
 */

void FUN_00426a82(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HPALETTE pHVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  byte bVar9;
  undefined4 auStack_64 [6];
  undefined4 uStack_4c;
  
  bVar9 = 0;
  uVar3 = FUN_00425e20((int)param_1);
  if (param_2 != (char)uVar3) {
    iVar1 = param_1[10];
    if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) == 0)) {
      if (param_2 == '\x01') {
        *(undefined4 *)(iVar1 + 0x30) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + 0x30) = 0x28;
      }
    }
    else {
      if (param_2 == '\0') {
        if ((*(int *)(iVar1 + 0x14) != 0) && (*(int *)(iVar1 + 0x14) == *(int *)(iVar1 + 8))) {
          return;
        }
        FUN_00426050((int)param_1);
        FUN_00426160((int)param_1);
        FUN_00425fdc((int)param_1);
        if (*(int *)(iVar1 + 4) == 1) {
          uVar3 = *(undefined4 *)(iVar1 + 0x14);
          *(undefined4 *)(iVar1 + 0x14) = 0;
          uVar2 = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(iVar1 + 0x10) = 0;
          FUN_004262c0(param_1,uVar3,uVar2,(int *)0x0,*(undefined1 *)(iVar1 + 0x70),
                       (undefined4 *)(iVar1 + 0x18));
        }
        else {
          FUN_00425980((int)param_1,*(HBITMAP *)(iVar1 + 0x14),*(HPALETTE *)(iVar1 + 0x10),
                       (undefined4 *)(iVar1 + 0x18));
        }
      }
      else {
        if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 8) != *(int *)(iVar1 + 0x14))) {
          return;
        }
        FUN_00426050((int)param_1);
        FUN_00426160((int)param_1);
        puVar6 = (undefined4 *)(iVar1 + 0x18);
        puVar7 = auStack_64;
        for (iVar5 = 0x15; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + (uint)bVar9 * -2 + 1;
          puVar7 = puVar7 + (uint)bVar9 * -2 + 1;
        }
        uStack_4c = 0;
        bVar8 = *(int *)(iVar1 + 4) != 1;
        if (bVar8) {
          pHVar4 = FUN_0042557c(*(HPALETTE *)(iVar1 + 0x10));
        }
        else {
          pHVar4 = *(HPALETTE *)(iVar1 + 0x10);
        }
        iVar5 = FUN_00424f18(*(HBITMAP *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),pHVar4,0,
                             (int)auStack_64);
        if (bVar8) {
          FUN_004262c0(param_1,iVar5,pHVar4,(int *)0x0,*(undefined1 *)(iVar1 + 0x70),
                       (undefined4 *)&stack0xffffff94);
        }
        else {
          *(int *)(iVar1 + 8) = iVar5;
        }
      }
      (**(code **)(*param_1 + 0x10))(param_1,param_1);
    }
  }
  return;
}


