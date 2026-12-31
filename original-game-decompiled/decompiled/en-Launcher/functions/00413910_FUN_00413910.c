
/* ==== FUN_00413910 @ 00413910 ==== 
 * signature: undefined __register FUN_00413910(int * param_1, short * param_2, int * param_3)
 * body: 00413910-004139a9
 */

void FUN_00413910(int *param_1,short *param_2,int *param_3)

{
  short sVar1;
  undefined2 uVar4;
  int iVar2;
  int *piVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *local_c;
  
  sVar1 = *param_2;
  uVar4 = (undefined2)((uint)param_1 >> 0x10);
  local_c = param_3;
  if (sVar1 == 0) {
    FUN_00405c18(param_1);
  }
  else if (sVar1 == 1) {
    if (DAT_00482318 != '\0') {
      FUN_0040f070(CONCAT22(uVar4,1),CONCAT22((short)((uint)param_2 >> 0x10),9));
    }
    FUN_00405c18(param_1);
  }
  else if (sVar1 == 9) {
    FUN_00405c30(param_1,*(int **)(param_2 + 4));
  }
  else if (sVar1 == 0x4009) {
    FUN_00405c30(param_1,(int *)**(undefined4 **)(param_2 + 4));
  }
  else {
    iVar2 = FUN_0041428c(CONCAT22(uVar4,*param_2),&local_c);
    uVar4 = extraout_var;
    if ((char)iVar2 != '\0') {
      piVar3 = FUN_00405c18(param_1);
      iVar2 = FUN_0040352c(local_c,(int *)&DAT_004139ac,piVar3);
      uVar4 = extraout_var_00;
      if ((char)iVar2 != '\0') {
        return;
      }
    }
    FUN_0040f070(CONCAT22((short)((uint)iVar2 >> 0x10),*param_2),CONCAT22(uVar4,9));
  }
  return;
}


