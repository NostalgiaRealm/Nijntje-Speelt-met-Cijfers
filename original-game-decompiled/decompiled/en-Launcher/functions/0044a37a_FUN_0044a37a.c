
/* ==== FUN_0044a37a @ 0044a37a ==== 
 * signature: undefined __register FUN_0044a37a(undefined4 param_1, int param_2)
 * body: 0044a37a-0044a37b
 */

void FUN_0044a37a(undefined4 param_1,int param_2)

{
  UINT UVar1;
  char cVar2;
  int iVar3;
  UINT UVar4;
  undefined4 uVar5;
  UINT UVar6;
  int iStack_1c;
  UINT UStack_18;
  UINT UStack_14;
  UINT UStack_10;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  UStack_10 = 0xffffffff;
  UStack_14 = 0xffffffff;
  UStack_18 = 0xffffffff;
  iVar3 = GetMenuItemCount(*(HMENU *)(param_2 + 8));
  if (-1 < iVar3 + -1) {
    UVar6 = 0;
    iStack_1c = iVar3;
    do {
      UVar4 = GetMenuState(*(HMENU *)(param_2 + 8),UVar6,0x400);
      uVar5 = FUN_0044a238(*(HMENU *)(param_2 + 8),UVar4,UVar6,*(byte *)(param_2 + 4),
                           (int)&stack0xfffffffc);
      UVar1 = UStack_14;
      if ((char)uVar5 != '\0') {
        if ((UVar4 & 2) == 0) {
          if ((int)UStack_10 < 0) {
            *(undefined4 *)(param_2 + 0xc) = 2;
            UStack_10 = UVar6;
          }
          else {
            *(undefined4 *)(param_2 + 0xc) = 3;
          }
          UVar1 = UVar6;
          if (((UVar4 & 0x80) == 0) && (UVar1 = UStack_14, -1 < (int)UStack_14)) {
            UStack_18 = UVar6;
          }
        }
        else if ((int)UStack_10 < 0) {
          UStack_10 = 0xfffffffe;
        }
      }
      UStack_14 = UVar1;
      UVar6 = UVar6 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  if ((int)UStack_10 < -1) {
    *(undefined4 *)(param_2 + 0xc) = 0x10000;
  }
  else {
    if (((int)UStack_10 < 0) && (-1 < iVar3 + -1)) {
      UVar6 = 0;
      iStack_1c = iVar3;
      do {
        UVar4 = GetMenuState(*(HMENU *)(param_2 + 8),UVar6,0x400);
        cVar2 = FUN_0044a294(*(HMENU *)(param_2 + 8),(ushort)UVar4,UVar6,
                             *(undefined1 *)(param_2 + 4),(int)&stack0xfffffffc);
        UVar1 = UStack_14;
        if (cVar2 != '\0') {
          if ((UVar4 & 2) != 0) {
            *(undefined4 *)(param_2 + 0xc) = 0x10000;
            return;
          }
          if ((int)UStack_10 < 0) {
            *(undefined4 *)(param_2 + 0xc) = 2;
            UStack_10 = UVar6;
          }
          else {
            *(undefined4 *)(param_2 + 0xc) = 3;
          }
          UVar1 = UVar6;
          if (((UVar4 & 0x80) == 0) && (UVar1 = UStack_14, -1 < (int)UStack_14)) {
            UStack_18 = UVar6;
          }
        }
        UStack_14 = UVar1;
        UVar6 = UVar6 + 1;
        iStack_1c = iStack_1c + -1;
      } while (iStack_1c != 0);
    }
    if (*(int *)(param_2 + 0xc) == 2) {
      *(UINT *)(param_2 + 0xc) = UStack_10 | 0x20000;
    }
    else if (*(int *)(param_2 + 0xc) == 3) {
      if ((int)UStack_18 < 0) {
        UStack_18 = UStack_10;
      }
      *(UINT *)(param_2 + 0xc) = UStack_18 | 0x30000;
    }
  }
  return;
}


