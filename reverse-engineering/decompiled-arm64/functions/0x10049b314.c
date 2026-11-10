// rea decompile_all
// name: FUN_10049b314
// address: 0x10049b314
// body: available
// range: 0x10049b314-0x10049b3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10049b314(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             byte param_5,long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  size_t sVar4;
  undefined1 auVar5 [16];
  
  puVar1 = _malloc(0x48);
  *param_1 = puVar1;
  *(byte *)(puVar1 + 8) = param_5;
  puVar1[2] = param_4;
  puVar1[3] = param_6;
  *puVar1 = param_2;
  puVar1[1] = param_3;
  lVar3 = *(long *)(param_6 + -8);
  puVar1[4] = param_7;
  puVar1[5] = lVar3;
  sVar4 = *(size_t *)(lVar3 + 0x40);
  pvVar2 = _malloc(sVar4);
  puVar1[6] = pvVar2;
  pvVar2 = _malloc(sVar4);
  puVar1[7] = pvVar2;
  FUN_10049b258(pvVar2,pvVar2,param_3,param_4,param_5 & 1,param_6,param_7);
  auVar5._8_8_ = pvVar2;
  auVar5._0_8_ = FUN_10049b3cc;
  return auVar5;
}

