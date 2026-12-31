
/* ==== FUN_0040d588 @ 0040d588 ==== 
 * signature: undefined __register FUN_0040d588(undefined * param_1, undefined * param_2, undefined4 param_3, int * param_4, byte param_5)
 * body: 0040d588-0040d6aa
 */

void FUN_0040d588(undefined *param_1,undefined *param_2,undefined4 param_3,int *param_4,byte param_5
                 )

{
  PCNZCH pCVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined **ppuVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18;
  undefined4 *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_3;
  if ((param_5 & 2) == 0) {
    FUN_00404260((int *)&local_c,(int)param_1);
    FUN_00404260((int *)&local_10,(int)param_2);
  }
  else {
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_00408398(param_1,(int *)&local_c);
    FUN_00408398(param_2,(int *)&local_10);
  }
  FUN_00404260((int *)&local_14,(int)param_1);
  FUN_004041c8(param_4);
  do {
    if (local_c == (undefined *)0x0) {
LAB_0040d690:
      *in_FS_OFFSET = uStack_30;
      pcStack_28 = FUN_0040d6b2;
      pcStack_2c = (code *)0x40d6aa;
      FUN_004041ec(&local_18,4);
      return;
    }
    pCVar1 = FUN_0040cde4(local_10,local_c);
    if (pCVar1 == (PCNZCH)0x0) {
      FUN_00404490(param_4,local_14);
      goto LAB_0040d690;
    }
    FUN_004046e8((int)local_14,1,(uint)(pCVar1 + -1),&local_18);
    FUN_00404548(param_4,3);
    ppuVar3 = &local_14;
    iVar2 = FUN_00404488((int)param_2);
    FUN_004046e8((int)local_14,(int)(pCVar1 + iVar2),0x7fffffff,(int *)ppuVar3);
    if ((param_5 & 1) == 0) {
      FUN_00404490(param_4,local_14);
      goto LAB_0040d690;
    }
    ppuVar4 = &local_c;
    iVar2 = FUN_00404488((int)local_10);
    FUN_004046e8((int)local_c,(int)(pCVar1 + iVar2),0x7fffffff,(int *)ppuVar4);
  } while( true );
}


