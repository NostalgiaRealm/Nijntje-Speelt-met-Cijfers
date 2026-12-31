
/* ==== FUN_00472f88 @ 00472f88 ==== 
 * signature: undefined __register FUN_00472f88(void)
 * body: 00472f88-00473167
 */

void FUN_00472f88(void)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_18;
  code *local_14;
  undefined1 *puStack_10;
  int local_c [2];
  
  puStack_10 = &stack0xfffffffc;
  iVar1 = 0xe;
  do {
    local_c[1] = 0;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00405554(&DAT_00484c10,(int)&DAT_00472bb4,1);
  FUN_00472e78((undefined4 *)PTR_s_millimetres_00483748,2,0,local_c,1);
  FUN_00472ee8(local_c);
  FUN_00472e78((undefined4 *)"millimetre",2,0,(int *)&local_14,0);
  FUN_00472ee8(&local_14);
  FUN_00472e78((undefined4 *)&DAT_00473190,2,1,(int *)&stack0xffffffe4,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffe4);
  FUN_00472e78((undefined4 *)PTR_s_centimetres_0048374c,3,0,(int *)&stack0xffffffdc,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffdc);
  FUN_00472e78((undefined4 *)"centimetre",3,0,(int *)&stack0xffffffd4,0);
  FUN_00472ee8((undefined4 *)&stack0xffffffd4);
  FUN_00472e78((undefined4 *)&DAT_004731b0,3,1,(int *)&stack0xffffffcc,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffcc);
  FUN_00472e78((undefined4 *)PTR_s_inches_00483750,4,0,(int *)&stack0xffffffc4,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffc4);
  FUN_00472e78((undefined4 *)&DAT_004731bc,4,0,(int *)&stack0xffffffbc,0);
  FUN_00472ee8((undefined4 *)&stack0xffffffbc);
  FUN_00472e78((undefined4 *)&DAT_004731cc,4,1,(int *)&stack0xffffffb4,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffb4);
  FUN_00472e78((undefined4 *)&DAT_004731d8,4,2,(int *)&stack0xffffffac,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffac);
  FUN_00472e78((undefined4 *)PTR_s_point_00483754,5,0,(int *)&stack0xffffffa4,1);
  FUN_00472ee8((undefined4 *)&stack0xffffffa4);
  FUN_00472e78((undefined4 *)&DAT_004731e4,5,1,(int *)&stack0xffffff9c,1);
  FUN_00472ee8((undefined4 *)&stack0xffffff9c);
  FUN_00472e78((undefined4 *)&DAT_004731f0,5,2,(int *)&stack0xffffff94,1);
  FUN_00472ee8((undefined4 *)&stack0xffffff94);
  piVar2 = (int *)&stack0xffffff8c;
  FUN_00472e78((undefined4 *)"points",5,2,piVar2,1);
  FUN_00472ee8((undefined4 *)&stack0xffffff8c);
  *in_FS_OFFSET = piVar2;
  FUN_00404c9c((int *)&stack0xffffff8c,"\x0e\x16TMeasurementNameRecord\b",0xe);
  return;
}


