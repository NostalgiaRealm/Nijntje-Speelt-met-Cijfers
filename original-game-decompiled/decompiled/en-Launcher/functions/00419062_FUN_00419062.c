
/* ==== FUN_00419062 @ 00419062 ==== 
 * signature: int __register FUN_00419062(int * param_1, undefined4 param_2, int param_3)
 * body: 00419062-00419063
 */

int FUN_00419062(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iStack_14;
  
  if ((char)param_1[7] == '\0') {
    iStack_14 = param_1[5];
  }
  else {
    iStack_14 = param_3;
    cVar1 = (**(code **)(*param_1 + 0x8c))(param_1,param_2,&iStack_14);
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x1d) == '\0') {
        return iStack_14;
      }
      if (*(char *)((int)param_1 + 0x1d) == '\x02') {
        FUN_00418614(param_1,(undefined4 *)PTR_PTR_004838b0,0);
      }
    }
  }
  (**(code **)(*param_1 + 0x88))(param_1,iStack_14,param_2,param_3);
  return iStack_14;
}


