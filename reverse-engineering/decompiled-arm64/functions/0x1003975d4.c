// rea decompile_all
// name: FUN_1003975d4
// address: 0x1003975d4
// body: available
// range: 0x1003975d4-0x1003976c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003975d4(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  CollectionOfOne<Array<__int8>> CVar2;
  long extraout_x8;
  long lVar3;
  
  lVar1 = 0;
  (*param_2)();
  lVar3 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100002a04(param_3,param_2,param_4);
  CryptoKit::HashFunction::init();
  CVar2 = (extension_Foundation)::Swift::Array<undefined>::_get_regions();
  CryptoKit::HashFunction::update((UnsafeRawBufferPointer)(CVar2.unknown + 0x20));
  _swift_bridgeObjectRelease(CVar2.unknown);
  CryptoKit::HashFunction::_finalize();
  (**(code **)(lVar3 + 8))(&stack0xffffffffffffffb0 + -extraout_x8,lVar1);
  return;
}

