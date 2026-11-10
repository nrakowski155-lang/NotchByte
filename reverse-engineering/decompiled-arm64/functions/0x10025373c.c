// rea decompile_all
// name: FUN_10025373c
// address: 0x10025373c
// body: available
// range: 0x10025373c-0x10025389b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10025373c(undefined *param_1)

{
  long lVar1;
  KeyedDecodingContainer KVar2;
  undefined *puVar3;
  KeyedDecodingContainer KVar4;
  undefined *puVar5;
  long extraout_x8;
  long unaff_x21;
  long lVar6;
  undefined1 auStack_70 [16];
  undefined8 auStack_60 [2];
  
  KVar2.unknown = &DAT_100770a28;
  FUN_1001be828();
  lVar6 = *(long *)(KVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = param_1;
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  FUN_100252bb8();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    KVar4.unknown = KVar2.unknown;
    Swift::KeyedDecodingContainer::get_allKeys(KVar2);
    puVar5 = KVar4.unknown;
    FUN_1002536a8();
    _swift_bridgeObjectRelease(KVar4.unknown);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined1 **)((long)auStack_60 + lVar1) = &stack0xffffffffffffffb0 + lVar1;
    puVar3 = PTR___swiftEmptyDictionarySingleton_1007028f0;
    FUN_1002523bc(PTR___swiftEmptyDictionarySingleton_1007028f0,FUN_100253be8,auStack_70 + lVar1,
                  puVar5);
    _swift_bridgeObjectRelease(puVar5);
    (**(code **)(lVar6 + 8))(&stack0xffffffffffffffb0 + lVar1,KVar2.unknown);
    FUN_100009f08(param_1);
  }
  else {
    FUN_100009f08(param_1);
  }
  return puVar3;
}

