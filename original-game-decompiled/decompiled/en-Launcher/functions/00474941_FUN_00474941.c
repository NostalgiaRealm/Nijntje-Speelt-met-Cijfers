
/* ==== FUN_00474941 @ 00474941 ==== 
 * signature: undefined __register FUN_00474941(undefined4 * param_1, int * param_2)
 * body: 00474941-00474943
 */

void FUN_00474941(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  byte **ppbVar3;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_10;
  uint *puStack_c;
  undefined4 *puStack_8;
  
  puStack_c = (uint *)0x0;
  pbStack_10 = (byte *)0x0;
  pcStack_18 = (code *)0x47495b;
  puStack_8 = param_1;
  FUN_00404678((int)param_1);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppbVar3 = &pbStack_10;
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404488((int)puStack_8);
  uVar2 = iVar1 + -3 == 0;
  FUN_004046e8((int)puStack_8,iVar1 + -3,4,(int *)ppbVar3);
  FUN_00408258(pbStack_10,(int *)&puStack_c);
  FUN_004045d4(puStack_c,(uint *)&DAT_004749e8);
  if (!(bool)uVar2) {
    FUN_00404490((int *)&puStack_8,(undefined4 *)&DAT_004749f8);
  }
  FUN_0040421c(param_2,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004749da;
  pcStack_1c = (code *)0x4749d2;
  FUN_004041ec((int *)&pbStack_10,3);
  return;
}


