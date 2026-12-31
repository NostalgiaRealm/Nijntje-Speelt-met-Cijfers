
/* ==== FUN_00434a30 @ 00434a30 ==== 
 * signature: int * __register FUN_00434a30(POINT * param_1, int * param_2, char param_3, int * param_4)
 * body: 00434a30-00434a7c
 */

int * FUN_00434a30(POINT *param_1,int *param_2,char param_3,int *param_4)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
  if (param_3 == '\0') {
    pHVar1 = FUN_00434a04(param_1);
    *param_2 = (int)pHVar1;
    piVar2 = (int *)FUN_0043494c((HWND)*param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),5),
                                 DAT_00484b60,&param_1->x,0);
  }
  else {
    piVar2 = FUN_00434790(&param_1->x,param_4);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_0043d40c(piVar2);
      *param_2 = iVar3;
    }
  }
  return piVar2;
}


