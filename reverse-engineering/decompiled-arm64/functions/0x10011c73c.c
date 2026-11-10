// rea decompile_all
// name: FUN_10011c73c
// address: 0x10011c73c
// body: available
// range: 0x10011c73c-0x10011c7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011c73c(__int64 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  __uint8 _Var4;
  String SVar5;
  __uint64 _Var6;
  __uint64 _Var7;
  Hasher HVar8;
  __uint64 *unaff_x20;
  Hasher HVar9;
  undefined1 auStack_98 [72];
  
  _Var1 = *unaff_x20;
  _Var2 = unaff_x20[1];
  _Var6 = unaff_x20[2];
  _Var4 = *(__uint8 *)((long)unaff_x20 + 0x11);
  HVar8.unknown = ((String *)(unaff_x20 + 3))->str;
  _Var3 = unaff_x20[4];
  SVar5 = *(String *)(unaff_x20 + 3);
  _Var7 = unaff_x20[5];
  HVar9.unknown = (undefined *)(ulong)(byte)_Var7;
  Swift::Hasher::init(param_1);
  Swift::Hasher::_combine(_Var1,param_2);
  Swift::Hasher::_combine(_Var2,param_2);
  Swift::Hasher::_combine((__uint8)_Var6,param_2);
  Swift::Hasher::_combine(_Var4,param_2);
  _swift_bridgeObjectRetain(_Var3);
  Swift::String::hash((Hasher)auStack_98,SVar5);
  _swift_bridgeObjectRelease(_Var3);
  Swift::Hasher::_combine((byte)_Var7,HVar8);
  Swift::Hasher::_finalize(HVar9);
  return;
}

