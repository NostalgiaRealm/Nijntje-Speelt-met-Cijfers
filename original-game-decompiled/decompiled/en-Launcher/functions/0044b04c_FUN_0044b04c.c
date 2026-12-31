
/* ==== FUN_0044b04c @ 0044b04c ==== 
 * signature: undefined __register FUN_0044b04c(undefined4 * param_1, int * param_2)
 * body: 0044b04c-0044b0df
 */

void FUN_0044b04c(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  FUN_0040421c(param_2,param_1);
  iVar3 = 1;
  do {
    iVar2 = FUN_00404488(*param_2);
    if (iVar2 < iVar3) {
      return;
    }
    bVar1 = *(byte *)(*param_2 + -1 + iVar3);
    if (((byte)PTR_DAT_00483bdc[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
      if (bVar1 == 0x26) {
        if ((PTR_DAT_00483bf4[0xc] != '\0') && (1 < iVar3)) {
          iVar2 = FUN_00404488(*param_2);
          if ((1 < iVar2 - iVar3) &&
             ((*(char *)(*param_2 + -2 + iVar3) == '(' && (*(char *)(*param_2 + 1 + iVar3) == ')')))
             ) {
            FUN_00404728(param_2,iVar3 + -1,4);
            goto LAB_0044b0d1;
          }
        }
        FUN_00404728(param_2,iVar3,1);
      }
    }
    else {
      iVar3 = iVar3 + 1;
    }
LAB_0044b0d1:
    iVar3 = iVar3 + 1;
  } while( true );
}


