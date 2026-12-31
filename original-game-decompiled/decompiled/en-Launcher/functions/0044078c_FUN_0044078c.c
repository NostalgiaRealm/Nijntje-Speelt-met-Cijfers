
/* ==== FUN_0044078c @ 0044078c ==== 
 * signature: undefined __register FUN_0044078c(int param_1, undefined4 param_2, int param_3, LPPOINT param_4, char param_5)
 * body: 0044078c-004408fe
 */

void FUN_0044078c(int param_1,undefined4 param_2,int param_3,LPPOINT param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  HWND hWndFrom;
  LONG *pLVar5;
  uint uVar6;
  byte bVar7;
  LONG aLStackY_17fc [1520];
  HWND hWndTo;
  undefined4 *puVar8;
  UINT cPoints;
  LONG local_20;
  int local_10;
  int local_c;
  int local_8;
  
  bVar7 = 0;
  iVar2 = FUN_0043bf3c(*(int *)(param_1 + 0x14));
  if (((param_3 == 0) || (*(char *)(param_3 + 0x9c) == '\0')) || (iVar2 < 2)) {
    uVar3 = FUN_00436688(*(int **)(param_1 + 0x14));
    puVar8 = &stack0xffffffe0;
    uVar4 = FUN_00436644(*(int **)(param_1 + 0x14));
    FUN_004165dc(0,0,uVar4,puVar8,uVar3);
    param_4->x = local_20;
    pLVar5 = &param_4[-(uint)bVar7].y + (uint)bVar7 * -2 + 1;
    param_4[-(uint)bVar7].y = *(LONG *)(&stack0xffffffe4 + (uint)bVar7 * -8);
    *pLVar5 = *(LONG *)(&stack0xffffffe8 + (uint)bVar7 * -8 + (uint)bVar7 * -8);
    pLVar5[(uint)bVar7 * -2 + 1] =
         *(LONG *)((int)(&stack0xffffffe8 + (uint)bVar7 * -8 + (uint)bVar7 * -8) +
                  ((uint)bVar7 * -2 + 1) * 4);
    if (0 < iVar2) {
      if (param_5 == '\x01') {
        iVar2 = param_4[1].y >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((param_4[1].y & 1U) != 0);
        }
        param_4[1].y = iVar2;
      }
      else if (param_5 == '\x02') {
        iVar2 = param_4[1].y >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((param_4[1].y & 1U) != 0);
        }
        param_4->y = iVar2;
      }
      else if (param_5 == '\x03') {
        iVar2 = param_4[1].x >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((param_4[1].x & 1U) != 0);
        }
        param_4[1].x = iVar2;
      }
      else if (param_5 == '\x04') {
        iVar2 = param_4[1].x >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((param_4[1].x & 1U) != 0);
        }
        param_4->x = iVar2;
      }
    }
  }
  else {
    local_8 = *(int *)(param_3 + 0x40);
    local_c = *(int *)(param_3 + 0x44);
    uVar6 = *(uint *)(param_3 + 0x48);
    local_10 = *(int *)(param_3 + 0x4c);
    if ((byte)(param_5 - 3U) < 2) {
      uVar1 = uVar6 & 1;
      uVar6 = (int)uVar6 >> 1;
      if ((int)uVar6 < 0) {
        uVar6 = uVar6 + (uVar1 != 0);
      }
    }
    else if ((byte)(param_5 - 1U) < 2) {
      local_10 = (int)*(uint *)(param_3 + 0x4c) >> 1;
      if (local_10 < 0) {
        local_10 = local_10 + (uint)((*(uint *)(param_3 + 0x4c) & 1) != 0);
      }
    }
    if (param_5 == '\x02') {
      local_c = local_c + local_10;
    }
    else if (param_5 == '\x04') {
      local_8 = local_8 + uVar6;
    }
    FUN_00416604(local_8,local_c,uVar6,&stack0xffffffe0,local_10);
    param_4->x = local_20;
    pLVar5 = &param_4[-(uint)bVar7].y + (uint)bVar7 * -2 + 1;
    param_4[-(uint)bVar7].y = *(LONG *)(&stack0xffffffe4 + (uint)bVar7 * -8);
    *pLVar5 = *(LONG *)(&stack0xffffffe8 + (uint)bVar7 * -8 + (uint)bVar7 * -8);
    pLVar5[(uint)bVar7 * -2 + 1] =
         *(LONG *)((int)(&stack0xffffffe8 + (uint)bVar7 * -8 + (uint)bVar7 * -8) +
                  ((uint)bVar7 * -2 + 1) * 4);
  }
  cPoints = 2;
  hWndTo = (HWND)0x0;
  hWndFrom = (HWND)FUN_0043d40c(*(int **)(param_1 + 0x14));
  MapWindowPoints(hWndFrom,hWndTo,param_4,cPoints);
  return;
}


