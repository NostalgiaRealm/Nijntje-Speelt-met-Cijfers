
/* ==== FUN_00404ddc @ 00404ddc ==== 
 * signature: undefined __register FUN_00404ddc(int * param_1, char * param_2, int param_3)
 * body: 00404ddc-00404e9a
 */

void FUN_00404ddc(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != 0) {
    cVar1 = *param_2;
    uVar4 = (uint)(byte)param_2[1];
    if (cVar1 == '\n') {
      do {
        iVar6 = *param_1;
        param_1 = param_1 + 1;
        FUN_00404678(iVar6);
        iVar6 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar3);
    }
    else if (cVar1 == '\v') {
      do {
        FUN_00404b60(param_1);
        iVar6 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_1 = param_1 + 1;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar3);
    }
    else if (cVar1 == '\f') {
      do {
        FUN_00404dc4(param_1);
        iVar6 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_1 = param_1 + 4;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar3);
    }
    else if (cVar1 == '\r') {
      do {
        iVar6 = *(int *)(param_2 + uVar4 + 2);
        FUN_00404ddc(param_1,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
                     *(int *)(param_2 + uVar4 + 6));
        iVar5 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_1 = (int *)((int)param_1 + iVar6);
        param_3 = iVar5;
      } while (iVar5 != 0 && bVar3);
    }
    else if (cVar1 == '\x0e') {
      do {
        iVar6 = *(int *)(param_2 + uVar4 + 2);
        FUN_00404d94((int)param_1,(int)param_2);
        iVar5 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_1 = (int *)((int)param_1 + iVar6);
        param_3 = iVar5;
      } while (iVar5 != 0 && bVar3);
    }
    else if (cVar1 == '\x0f') {
      do {
        piVar2 = (int *)*param_1;
        param_1 = param_1 + 1;
        FUN_00405c8c(piVar2);
        iVar6 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar3);
    }
    else {
      if (cVar1 != '\x11') {
        FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),2));
        return;
      }
      do {
        iVar6 = *param_1;
        param_1 = param_1 + 1;
        FUN_004055c4(iVar6);
        iVar6 = param_3 + -1;
        bVar3 = 0 < param_3;
        param_3 = iVar6;
      } while (iVar6 != 0 && bVar3);
    }
  }
  return;
}


