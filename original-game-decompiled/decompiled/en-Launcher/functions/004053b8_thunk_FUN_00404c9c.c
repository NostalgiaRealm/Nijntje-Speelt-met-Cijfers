
/* ==== thunk_FUN_00404c9c @ 004053b8 ==== 
 * signature: int * __register thunk_FUN_00404c9c(int * param_1, char * param_2, int param_3)
 * body: 004053b8-004053bc
 * thunk to: FUN_00404c9c
 */

int * thunk_FUN_00404c9c(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != 0) {
    cVar1 = *param_2;
    uVar4 = (uint)(byte)param_2[1];
    if (cVar1 == '\n') {
      if (param_3 < 2) {
        FUN_004041c8(param_1);
      }
      else {
        FUN_004041ec(param_1,param_3);
      }
    }
    else if (cVar1 == '\v') {
      if (param_3 < 2) {
        FUN_004048d4(param_1);
      }
      else {
        FUN_004048ec(param_1,param_3);
      }
    }
    else {
      piVar3 = param_1;
      if (cVar1 == '\f') {
        do {
          FUN_00404c84(piVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          piVar3 = piVar3 + 4;
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else if (cVar1 == '\r') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_00404c9c(piVar3,(char *)**(undefined4 **)(param_2 + uVar4 + 10),
                       *(int *)(param_2 + uVar4 + 6));
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          piVar3 = (int *)((int)piVar3 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0e') {
        do {
          iVar6 = *(int *)(param_2 + uVar4 + 2);
          FUN_00404c50((int)piVar3,(int)param_2);
          iVar5 = param_3 + -1;
          bVar2 = 0 < param_3;
          piVar3 = (int *)((int)piVar3 + iVar6);
          param_3 = iVar5;
        } while (iVar5 != 0 && bVar2);
      }
      else if (cVar1 == '\x0f') {
        do {
          FUN_00405c18(piVar3);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          piVar3 = piVar3 + 1;
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
      else {
        if (cVar1 != '\x11') {
          piVar3 = (int *)FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),2));
          return piVar3;
        }
        do {
          FUN_00405560(piVar3,(int)param_2);
          iVar6 = param_3 + -1;
          bVar2 = 0 < param_3;
          piVar3 = piVar3 + 1;
          param_3 = iVar6;
        } while (iVar6 != 0 && bVar2);
      }
    }
  }
  return param_1;
}


