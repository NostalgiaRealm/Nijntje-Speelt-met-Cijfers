
/* ==== FUN_00404fd0 @ 00404fd0 ==== 
 * signature: undefined __register FUN_00404fd0(BSTR * param_1, int * param_2, char * param_3, int param_4)
 * body: 00404fd0-004050c1
 */

void FUN_00404fd0(BSTR *param_1,int *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = *param_3;
  if (cVar2 == '\n') {
    do {
      FUN_0040421c((int *)param_1,(undefined4 *)*param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\v') {
    do {
      FUN_00404910(param_1,(OLECHAR *)*param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\f') {
    do {
      FUN_00404e9c(param_1);
      param_1 = param_1 + 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\r') {
    piVar1 = (int *)(param_3 + (byte)param_3[1] + 2);
    do {
      FUN_00404fd0(param_1,param_2,(char *)piVar1[2],piVar1[1]);
      param_1 = (BSTR *)((int)param_1 + *piVar1);
      param_2 = (int *)((int)param_2 + *piVar1);
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0e') {
    do {
      FUN_00404eb4((int)param_1,(int)param_2,(int)param_3);
      param_1 = (BSTR *)((int)param_1 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_2 = (int *)((int)param_2 + *(int *)(param_3 + (byte)param_3[1] + 2));
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else if (cVar2 == '\x0f') {
    do {
      FUN_00405c30((int *)param_1,(int *)*param_2);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else {
    if (cVar2 != '\x11') {
      FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),2));
      return;
    }
    do {
      FUN_0040559c((int *)param_1,*param_2,(int)param_3);
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


