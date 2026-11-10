// rea decompile_all
// name: FUN_10014e834
// address: 0x10014e834
// body: available
// range: 0x10014e834-0x10014e927 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10014e834(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  URL UVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  param_1[0x10] = param_2[0x10];
  uVar6 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  iVar1 = *(int *)(param_3 + 0x24);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar5 = *(long *)(UVar2.unknown + -8);
  puVar3 = param_2 + iVar1;
  (**(code **)(lVar5 + 0x30))(puVar3,1,UVar2.unknown);
  if ((int)puVar3 == 0) {
    (**(code **)(lVar5 + 0x20))(param_1 + iVar1,param_2 + iVar1,UVar2.unknown);
    (**(code **)(lVar5 + 0x38))(param_1 + iVar1,0,1,UVar2.unknown);
  }
  else {
    puVar4 = &DAT_100765be0;
    FUN_1000025c4();
    _memcpy(param_1 + iVar1,param_2 + iVar1,*(size_t *)(*(long *)(puVar4 + -8) + 0x40));
  }
  iVar1 = *(int *)(param_3 + 0x2c);
  *(undefined8 *)(param_1 + *(int *)(param_3 + 0x28)) =
       *(undefined8 *)(param_2 + *(int *)(param_3 + 0x28));
  param_1[iVar1] = param_2[iVar1];
  param_1[*(int *)(param_3 + 0x30)] = param_2[*(int *)(param_3 + 0x30)];
  return param_1;
}

