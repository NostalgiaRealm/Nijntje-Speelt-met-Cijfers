
/* ==== FUN_0040cae8 @ 0040cae8 ==== 
 * signature: int __register FUN_0040cae8(undefined * param_1, int param_2)
 * body: 0040cae8-0040cb3f
 */

int FUN_0040cae8(undefined *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    iVar1 = FUN_00404488((int)param_1);
    if ((param_2 <= iVar1) && (iVar2 = param_2, DAT_00484750 != '\0')) {
      iVar1 = 1;
      iVar2 = 0;
      if (0 < param_2) {
        do {
          if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[iVar1 + -1] >> 3)) >>
               ((byte)param_1[iVar1 + -1] & 7) & 1) == 0) {
            iVar1 = iVar1 + 1;
          }
          else {
            iVar1 = FUN_0040ccf8(param_1,iVar1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar1 <= param_2);
      }
    }
  }
  return iVar2;
}


