// rea decompile_all
// name: FUN_100306244
// address: 0x100306244
// body: available
// range: 0x100306244-0x1003063db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100306244(long param_1,long param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *local_60;
  long local_58;
  long lStack_50;
  
  if (param_4 != (long *)0x0) {
    local_60 = param_4;
    local_58 = param_1;
    lStack_50 = param_2;
    FUN_10030a36c(param_4 + 1);
    puVar1 = (undefined8 *)*param_4;
    FUN_1002fc024(puVar1,&local_60,FUN_10030659c,FUN_1003065a8);
    if ((param_3 == 0) || (puVar1 == (undefined8 *)0x0)) {
      if (puVar1 != (undefined8 *)0x0) goto LAB_100306364;
    }
    else if (*(int *)((long)puVar1 + 0x1c) != 0) {
LAB_100306364:
      FUN_1003067c4(puVar1 + 3);
      FUN_10030a3a4(param_4 + 1);
      return puVar1;
    }
    FUN_10030a3a4(param_4 + 1);
  }
  puVar1 = (undefined8 *)0x20;
  FUN_1002fc488();
  if (puVar1 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  if (param_3 == 0) {
    FUN_1002fcbd4(param_1,param_2);
    puVar1[1] = param_1;
    if ((param_2 != 0) && (param_1 == 0)) {
      FUN_1002fc508(puVar1);
      return (undefined8 *)0x0;
    }
  }
  else {
    puVar1[1] = param_1;
    *(undefined4 *)((long)puVar1 + 0x1c) = 1;
  }
  puVar1[2] = param_2;
  *(undefined4 *)(puVar1 + 3) = 1;
  if (param_4 == (long *)0x0) {
    return puVar1;
  }
  *puVar1 = param_4;
  FUN_10030a388(param_4 + 1);
  puVar2 = (undefined8 *)*param_4;
  FUN_1002fc024(puVar2,puVar1,FUN_10030659c,FUN_1003065a8);
  if ((param_3 == 0) || (puVar2 == (undefined8 *)0x0)) {
    if (puVar2 == (undefined8 *)0x0) goto LAB_100306324;
  }
  else if (*(int *)((long)puVar2 + 0x1c) == 0) {
LAB_100306324:
    lVar3 = *param_4;
    local_60 = (long *)0x0;
    FUN_1002fc188(lVar3,&local_60,puVar1,FUN_10030659c,FUN_1003065a8);
    FUN_10030a3c0(param_4 + 1);
    if ((int)lVar3 != 0) {
      return puVar1;
    }
    puVar2 = (undefined8 *)0x0;
    goto LAB_1003063b4;
  }
  FUN_1003067c4(puVar2 + 3);
  FUN_10030a3c0(param_4 + 1);
LAB_1003063b4:
  FUN_100306534(puVar1);
  return puVar2;
}

