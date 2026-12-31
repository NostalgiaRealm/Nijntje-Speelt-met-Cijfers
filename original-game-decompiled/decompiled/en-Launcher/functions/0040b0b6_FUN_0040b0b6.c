
/* ==== FUN_0040b0b6 @ 0040b0b6 ==== 
 * signature: int __register FUN_0040b0b6(undefined * param_1, int * param_2)
 * body: 0040b0b6-0040b0b7
 */

int FUN_0040b0b6(undefined *param_1,int *param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_00404488((int)param_1);
    if ((iVar1 < *param_2) ||
       (iVar1 = CONCAT31((int3)((uint)*param_2 >> 8),param_1[*param_2 + -1] + -0x3a),
       (byte)(param_1[*param_2 + -1] - 0x30) < 10)) break;
    if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)(byte)param_1[*param_2 + -1] >> 3)) >>
         ((byte)param_1[*param_2 + -1] & 7) & 1) == 0) {
      *param_2 = *param_2 + 1;
    }
    else {
      iVar1 = FUN_0040ccf8(param_1,*param_2);
      *param_2 = iVar1;
    }
  }
  return iVar1;
}


