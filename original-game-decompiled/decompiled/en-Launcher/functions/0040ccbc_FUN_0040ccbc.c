
/* ==== FUN_0040ccbc @ 0040ccbc ==== 
 * signature: int __register FUN_0040ccbc(undefined * param_1, int param_2)
 * body: 0040ccbc-0040ccf4
 */

int FUN_0040ccbc(undefined *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 1;
  if ((DAT_00484750 != '\0') &&
     ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[param_2 + -1] >> 3)) >>
       ((byte)param_1[param_2 + -1] & 7) & 1) != 0)) {
    puVar2 = FUN_00404688(param_1);
    iVar1 = FUN_0040cc94(puVar2 + param_2 + -1);
  }
  return iVar1;
}


