// rea decompile_all
// name: FUN_10015be10
// address: 0x10015be10
// body: available
// range: 0x10015be10-0x10015bfbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010015bf54) */
/* WARNING: Removing unreachable block (ram,0x00010015bed4) */

char * FUN_10015be10(long param_1)

{
  undefined *puVar1;
  char *pcVar2;
  long extraout_x8;
  long unaff_x21;
  long lVar3;
  String SVar4;
  String SVar5;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar1 = &DAT_100769c90;
  FUN_1000025c4();
  lVar3 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  pcVar2 = *(char **)(param_1 + 0x20);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_10015bfbc();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_51 = 0;
    SVar4 = Swift::KeyedDecodingContainer::_decode(&local_51,puVar1);
    pcVar2 = SVar4.str;
    local_52 = 1;
    _swift_bridgeObjectRetain(SVar4.bridgeObject);
    SVar5 = Swift::KeyedDecodingContainer::_decode(&local_52,puVar1);
    (**(code **)(lVar3 + 8))
              (&stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar1);
    _swift_bridgeObjectRetain(SVar5.bridgeObject);
    FUN_100009f08(param_1);
    _swift_bridgeObjectRelease(SVar5.bridgeObject);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
  }
  else {
    FUN_100009f08(param_1);
  }
  return pcVar2;
}

