// rea decompile_all
// name: FUN_100426630
// address: 0x100426630
// body: available
// range: 0x100426630-0x10042671b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100426630(__int64 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  __uint64 _Var4;
  __uint64 _Var5;
  __uint64 _Var6;
  undefined1 *puVar7;
  Hasher HVar8;
  __uint64 *unaff_x20;
  undefined1 auStack_f0 [72];
  __uint64 local_a8;
  __uint64 _Stack_a0;
  __uint64 local_98;
  __uint64 _Stack_90;
  __uint64 local_88;
  undefined *puStack_80;
  __uint64 local_78;
  __uint64 _Stack_70;
  __uint64 local_68;
  __uint64 _Stack_60;
  __uint64 local_58;
  
  puVar7 = auStack_f0;
  _Var1 = *unaff_x20;
  _Var4 = unaff_x20[1];
  _Var2 = unaff_x20[2];
  _Var5 = unaff_x20[3];
  _Var3 = unaff_x20[4];
  HVar8.unknown = (undefined *)unaff_x20[5];
  _Var6 = unaff_x20[0xb];
  Swift::Hasher::init(param_1);
  if ((_Var6 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    Swift::Hasher::_combine(_Var1,param_2);
    Swift::Hasher::_combine(_Var4,param_2);
    Swift::Hasher::_combine(_Var2,param_2);
    Swift::Hasher::_combine(_Var5,param_2);
    Swift::Hasher::_combine(_Var3,param_2);
    Swift::Hasher::_combine((__uint64)HVar8.unknown,param_2);
  }
  else {
    _Stack_70 = unaff_x20[7];
    local_78 = unaff_x20[6];
    _Stack_60 = unaff_x20[9];
    local_68 = unaff_x20[8];
    local_58 = unaff_x20[10];
    local_a8 = _Var1;
    _Stack_a0 = _Var4;
    local_98 = _Var2;
    _Stack_90 = _Var5;
    local_88 = _Var3;
    puStack_80 = HVar8.unknown;
    Swift::Hasher::_combine(1,param_2);
    FUN_100445db4();
    HVar8.unknown = puVar7;
  }
  Swift::Hasher::_finalize(HVar8);
  return;
}

