
/* ==== FUN_0040cb40 @ 0040cb40 ==== 
 * signature: undefined __register FUN_0040cb40(undefined * param_1, int param_2, int * param_3, int * param_4)
 * body: 0040cb40-0040cbcc
 */

void FUN_0040cb40(undefined *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00404488((int)param_1);
  iVar3 = 1;
  iVar2 = 1;
  while ((iVar2 < iVar1 && (iVar3 < param_2))) {
    iVar3 = iVar3 + 1;
    if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[iVar2 + -1] >> 3)) >>
         ((byte)param_1[iVar2 + -1] & 7) & 1) == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = FUN_0040ccf8(param_1,iVar2);
    }
  }
  if (((iVar3 == param_2) && (iVar2 < iVar1)) &&
     ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[iVar2 + -1] >> 3)) >>
       ((byte)param_1[iVar2 + -1] & 7) & 1) != 0)) {
    iVar2 = FUN_0040ccf8(param_1,iVar2);
    iVar2 = iVar2 + -1;
  }
  *param_3 = iVar3;
  *param_4 = iVar2;
  return;
}


