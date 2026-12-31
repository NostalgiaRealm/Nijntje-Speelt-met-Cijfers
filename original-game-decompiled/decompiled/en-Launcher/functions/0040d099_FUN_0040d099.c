
/* ==== FUN_0040d099 @ 0040d099 ==== 
 * signature: undefined __register FUN_0040d099(void)
 * body: 0040d099-0040d09b
 */

void FUN_0040d099(void)

{
  LCID LVar1;
  undefined4 uVar2;
  int iVar3;
  CHAR *pCVar4;
  WORD *pWVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  WORD aWStack_19a [129];
  CHAR aCStack_98 [148];
  
  puVar9 = &stack0xfffffffc;
  DAT_00484744 = 0x409;
  DAT_00484748 = 9;
  DAT_0048474c = 1;
  LVar1 = GetThreadLocale();
  if (LVar1 != 0) {
    DAT_00484744 = LVar1;
  }
  if ((ushort)LVar1 != 0) {
    DAT_00484748 = (uint)((ushort)LVar1 & 0x3ff);
    DAT_0048474c = (LVar1 & 0xffff) >> 10;
  }
  puVar6 = &DAT_0040d1f0;
  puVar7 = &DAT_0048210c;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (DAT_004820c4 == 2) {
    uVar2 = FUN_0040d084();
    uVar8 = (char)uVar2 == '\0';
    if ((bool)uVar8) {
      FUN_0040d024();
      FUN_00402fb0((char *)&DAT_0048210c,"",CONCAT31((int3)((uint)puVar9 >> 8),0x20));
      DAT_00484750 = !(bool)uVar8;
      if ((bool)DAT_00484750) {
        DAT_00484751 = 0;
      }
      else {
        iVar3 = 0x80;
        pCVar4 = aCStack_98;
        do {
          *pCVar4 = (CHAR)iVar3;
          iVar3 = iVar3 + 1;
          pCVar4 = pCVar4 + 1;
        } while (iVar3 != 0x100);
        GetStringTypeExA(DAT_00484744,2,aCStack_98,0x80,aWStack_19a);
        iVar3 = 0x80;
        pWVar5 = aWStack_19a;
        do {
          if (*pWVar5 == 2) {
            DAT_00484751 = *pWVar5 == 2;
            return;
          }
          pWVar5 = pWVar5 + 1;
          iVar3 = iVar3 + -1;
          DAT_00484751 = 0;
        } while (iVar3 != 0);
      }
    }
    else {
      DAT_00484751 = 0;
      DAT_00484750 = 0;
    }
  }
  else {
    iVar3 = GetSystemMetrics(0x4a);
    DAT_00484751 = iVar3 != 0;
    iVar3 = GetSystemMetrics(0x2a);
    DAT_00484750 = iVar3 != 0;
    if ((bool)DAT_00484750) {
      FUN_0040d024();
    }
  }
  return;
}


