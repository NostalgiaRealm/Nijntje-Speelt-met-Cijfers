
/* ==== FUN_00404eb4 @ 00404eb4 ==== 
 * signature: undefined __register FUN_00404eb4(int param_1, int param_2, int param_3)
 * body: 00404eb4-00404fcd
 */

void FUN_00404eb4(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  puVar8 = (undefined4 *)(*(byte *)(param_3 + 1) + 10 + param_3);
  iVar7 = puVar8[-1];
  iVar5 = 0;
  iVar2 = puVar8[-2];
  do {
    uVar6 = puVar8[1] - iVar5;
    if (uVar6 != 0 && iVar5 <= (int)puVar8[1]) {
      FUN_00402910((undefined4 *)(iVar5 + param_2),(undefined4 *)(iVar5 + param_1),uVar6);
    }
    iVar3 = puVar8[1];
    pcVar4 = *(char **)*puVar8;
    cVar1 = *pcVar4;
    if (cVar1 == '\n') {
      FUN_0040421c((int *)(iVar3 + param_1),*(undefined4 **)(iVar3 + param_2));
      iVar5 = 4;
    }
    else if (cVar1 == '\v') {
      FUN_00404910((BSTR *)(iVar3 + param_1),*(OLECHAR **)(iVar3 + param_2));
      iVar5 = 4;
    }
    else if (cVar1 == '\f') {
      FUN_00404e9c(iVar3 + param_1);
      iVar5 = 0x10;
    }
    else if (cVar1 == '\r') {
      uVar6 = (uint)(byte)pcVar4[1];
      iVar5 = *(int *)(pcVar4 + uVar6 + 2);
      FUN_00404fd0((BSTR *)(iVar3 + param_1),(int *)(iVar3 + param_2),
                   (char *)**(undefined4 **)(pcVar4 + uVar6 + 10),*(int *)(pcVar4 + uVar6 + 6));
    }
    else if (cVar1 == '\x0e') {
      iVar5 = *(int *)(pcVar4 + (byte)pcVar4[1] + 2);
      FUN_00404eb4(iVar3 + param_1,iVar3 + param_2,(int)pcVar4);
    }
    else if (cVar1 == '\x0f') {
      FUN_00405c30((int *)(iVar3 + param_1),*(int **)(iVar3 + param_2));
      iVar5 = 4;
    }
    else {
      if (cVar1 != '\x11') {
        FUN_00402838(CONCAT31((int3)((uint)iVar3 >> 8),2));
        return;
      }
      FUN_0040559c((int *)(iVar3 + param_1),*(int *)(iVar3 + param_2),(int)pcVar4);
      iVar5 = 4;
    }
    iVar5 = iVar5 + puVar8[1];
    puVar8 = puVar8 + 2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar6 = iVar2 - iVar5;
  if (uVar6 != 0 && iVar5 <= iVar2) {
    FUN_00402910((undefined4 *)(iVar5 + param_2),(undefined4 *)(iVar5 + param_1),uVar6);
  }
  return;
}


