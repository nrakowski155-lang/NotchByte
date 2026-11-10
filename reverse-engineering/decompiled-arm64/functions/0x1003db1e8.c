// rea decompile_all
// name: FUN_1003db1e8
// address: 0x1003db1e8
// body: available
// range: 0x1003db1e8-0x1003db2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1003db1e8(long param_1)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined1 *puVar3;
  undefined *puVar4;
  long extraout_x8;
  undefined *puVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined *puVar2;
  
  puVar5 = *(undefined **)(param_1 + 0x10);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  puVar2 = (undefined *)CONCAT71(extraout_var,OVar1.value);
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar6 = &stack0xffffffffffffffc0 + -extraout_x8;
  (**(code **)(lVar8 + 0x10))(puVar6);
  lVar7 = *(long *)(puVar5 + -8);
  puVar3 = puVar6;
  (**(code **)(lVar7 + 0x30))(puVar6,1,puVar5);
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((int)puVar3 != 1) {
    puVar4 = puVar5;
    (**(code **)(*(long *)(param_1 + 0x18) + 8))(puVar5);
    puVar2 = puVar5;
    lVar8 = lVar7;
  }
  (**(code **)(lVar8 + 8))(puVar6,puVar2);
  return puVar4;
}

