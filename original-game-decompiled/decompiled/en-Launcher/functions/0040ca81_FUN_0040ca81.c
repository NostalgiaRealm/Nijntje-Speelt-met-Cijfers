
/* ==== FUN_0040ca81 @ 0040ca81 ==== 
 * signature: undefined4 __register FUN_0040ca81(undefined * param_1, int param_2)
 * body: 0040ca81-0040ca83
 */

undefined4 FUN_0040ca81(undefined *param_1,int param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  
  uVar1 = 0;
  if (DAT_00484750 != '\0') {
    pbVar2 = FUN_00404688(param_1);
    uVar1 = FUN_0040ca0c(pbVar2,param_2 + -1);
  }
  return uVar1;
}


