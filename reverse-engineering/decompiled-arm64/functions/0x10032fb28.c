// rea decompile_all
// name: thunk_FUN_1002c861c
// address: 0x10032fb28
// body: available
// range: 0x10032fb28-0x10032fb2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * thunk_FUN_1002c861c(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  size_t sVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  size_t sVar7;
  int iVar8;
  ulong uVar9;
  
  if (param_3 == (undefined8 *)0x0) {
    puVar3 = param_1;
    FUN_1002c7d78();
    puVar5 = puVar3;
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  else {
    puVar3 = param_3;
    puVar5 = (undefined8 *)0x0;
  }
  if (param_2 == 0) {
    *(undefined4 *)(puVar3 + 1) = 0;
    return puVar3;
  }
  sVar1 = (param_2 - 1 >> 3) + 1;
  puVar4 = puVar3;
  sVar7 = sVar1;
  FUN_1002c7ebc();
  if ((int)puVar4 == 0) {
    FUN_1002c7db4(puVar5);
    return (undefined8 *)0x0;
  }
  if (0x3fffffff8 < param_2) {
    FUN_10032cf28();
    if (param_3 == (undefined8 *)0x0) {
      param_3 = puVar4;
      FUN_1002c7d78();
      puVar3 = param_3;
      if (param_3 == (undefined8 *)0x0) {
        return (undefined8 *)0x0;
      }
    }
    else {
      puVar3 = (undefined8 *)0x0;
    }
    if (sVar7 == 0) {
      *(undefined4 *)(param_3 + 1) = 0;
      *(undefined4 *)(param_3 + 2) = 0;
    }
    else {
      uVar9 = sVar7 - 1 >> 3;
      lVar2 = uVar9 + 1;
      puVar5 = param_3;
      FUN_1002c7ebc(param_3,lVar2);
      if ((int)puVar5 == 0) {
        FUN_1002c7db4(puVar3);
        param_3 = (undefined8 *)0x0;
      }
      else {
        *(int *)(param_3 + 1) = (int)lVar2;
        pvVar6 = (void *)*param_3;
        *(undefined8 *)((long)pvVar6 + uVar9 * 8) = 0;
        _memcpy(pvVar6,puVar4,sVar7);
      }
    }
    return param_3;
  }
  iVar8 = (int)sVar1;
  *(int *)(puVar3 + 1) = iVar8;
  *(undefined4 *)(puVar3 + 2) = 0;
  FUN_1002c8598(*puVar3,(long)iVar8,param_1,param_2);
  return puVar3;
}

