// rea decompile_all
// name: FUN_100397700
// address: 0x100397700
// body: available
// range: 0x100397700-0x100397823 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100397700(undefined8 param_1,ArraySlice param_2,long param_3,long param_4,ulong param_5,
                  code *param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  long lVar2;
  CollectionOfOne<ArraySlice<__int8>> CVar3;
  long extraout_x8;
  long lVar4;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar2 = 0;
  local_68 = param_1;
  (*param_6)();
  lVar4 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_100002a04(param_7,param_6,param_8);
  CryptoKit::HashFunction::init();
  CVar3 = (extension_Foundation)::Swift::ArraySlice::_get_regions(param_2);
  if (!SBORROW8(param_5 >> 1,param_4)) {
    CryptoKit::HashFunction::update((undefined *)(param_3 + param_4));
    _swift_unknownObjectRelease(CVar3.unknown);
    CryptoKit::HashFunction::_finalize();
    (**(code **)(lVar4 + 8))(auStack_70 + -extraout_x8,lVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100397824);
  (*pcVar1)();
}

