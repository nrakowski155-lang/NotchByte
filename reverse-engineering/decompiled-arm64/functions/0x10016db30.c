// rea decompile_all
// name: FUN_10016db30
// address: 0x10016db30
// body: available
// range: 0x10016db30-0x10016dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10016db30(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  Date DVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  
  pvVar1 = _malloc(0x40);
  *param_1 = pvVar1;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  *(undefined **)((long)pvVar1 + 0x20) = DVar2.unknown;
  lVar5 = *(long *)(DVar2.unknown + -8);
  *(long *)((long)pvVar1 + 0x28) = lVar5;
  pvVar3 = _malloc(*(size_t *)(lVar5 + 0x40));
  *(void **)((long)pvVar1 + 0x30) = pvVar3;
  (**(code **)(lVar5 + 0x10))(pvVar3,param_2,DVar2.unknown);
  pvVar4 = pvVar1;
  FUN_100173f04(pvVar1,pvVar3);
  *(void **)((long)pvVar1 + 0x38) = pvVar4;
  return FUN_10016dbc0;
}

