
/* ==== FUN_00409cdc @ 00409cdc ==== 
 * signature: undefined __register FUN_00409cdc(byte * param_1, float10 * param_2, char param_3)
 * body: 00409cdc-00409d92
 */

void FUN_00409cdc(byte *param_1,float10 *param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar3;
  float10 fVar4;
  
  bVar2 = DAT_0048468b;
  fVar4 = (float10)0;
  FUN_00409d93();
  bVar1 = *param_1;
  if ((bVar1 == 0x2b) || (bVar1 == 0x2d)) {
    param_1 = param_1 + 1;
  }
  FUN_00409d9e();
  pbVar3 = extraout_ECX;
  if (*param_1 == bVar2) {
    param_1 = param_1 + 1;
    FUN_00409d9e();
    pbVar3 = extraout_ECX_00;
  }
  if (pbVar3 != param_1) {
    if ((*param_1 & 0xdf) == 0x45) {
      param_1 = param_1 + 1;
      FUN_00409dba();
    }
    FUN_00409d93();
    if (*param_1 == 0) {
      thunk_FUN_00402fcc();
      if (bVar1 == 0x2d) {
        fVar4 = -fVar4;
      }
      if (param_3 == '\0') {
        *param_2 = fVar4;
      }
      else {
        *(longlong *)param_2 = (longlong)ROUND(fVar4);
      }
    }
  }
  FUN_00409de9();
  return;
}


