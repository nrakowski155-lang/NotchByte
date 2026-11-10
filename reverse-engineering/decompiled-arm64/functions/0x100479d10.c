// rea decompile_all
// name: FUN_100479d10
// address: 0x100479d10
// body: available
// range: 0x100479d10-0x100479dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100479d10(undefined *param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  long lVar4;
  undefined *local_50;
  undefined8 uStack_48;
  undefined *local_38;
  
  ppuVar2 = &local_50;
  FUN_100479dd8(&local_50,0,0,1,param_1,param_2);
  puVar1 = local_50;
  if (ppuVar2 == (undefined **)0x0) {
    local_38 = PTR___type_metadata_for_Swift__StringGuts_100701e38;
    lVar4 = *param_3;
    local_50 = param_1;
    uStack_48 = param_2;
    if (lVar4 != 0) {
      FUN_10000e624(&local_50,lVar4);
      *param_3 = lVar4 + 0x20;
    }
    _swift_bridgeObjectRetain(param_2);
  }
  else {
    puVar3 = (undefined *)ppuVar2;
    _swift_getObjectType();
    lVar4 = *param_3;
    local_50 = (undefined *)ppuVar2;
    local_38 = puVar3;
    if (lVar4 != 0) {
      FUN_10000e624(&local_50,lVar4);
      *param_3 = lVar4 + 0x20;
    }
  }
  FUN_100009f08(&local_50);
  return puVar1;
}

