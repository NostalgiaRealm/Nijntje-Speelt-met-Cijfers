
/* ==== FUN_0040ccf5 @ 0040ccf5 ==== 
 * signature: int __register FUN_0040ccf5(undefined * param_1, int param_2)
 * body: 0040ccf5-0040ccf7
 */

int FUN_0040ccf5(undefined *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = param_2 + 1;
  if ((DAT_00484750 != '\0') &&
     ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[param_2 + -1] >> 3)) >>
       ((byte)param_1[param_2 + -1] & 7) & 1) != 0)) {
    puVar1 = FUN_00404688(param_1);
    iVar2 = FUN_0040cc94(puVar1 + param_2 + -1);
    iVar2 = iVar2 + param_2;
  }
  return iVar2;
}


