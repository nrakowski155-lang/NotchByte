// rea decompile_all
// name: FUN_100035c98
// address: 0x100035c98
// body: available
// range: 0x100035c98-0x100035d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100035c98(__int64 param_1,Hasher param_2)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint8 _Var3;
  __uint8 _Var4;
  Hasher HVar5;
  Hasher HVar6;
  __uint8 *unaff_x20;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 auStack_98 [72];
  
  _Var3 = *unaff_x20;
  _Var1 = *(__uint64 *)(unaff_x20 + 8);
  _Var2 = *(__uint64 *)(unaff_x20 + 0x10);
  puVar7 = *(undefined **)(unaff_x20 + 0x18);
  _Var4 = unaff_x20[0x20];
  puVar8 = *(undefined **)(unaff_x20 + 0x28);
  Swift::Hasher::init(param_1);
  Swift::Hasher::_combine(_Var3,param_2);
  Swift::Hasher::_combine(_Var1,param_2);
  Swift::Hasher::_combine(_Var2,param_2);
  _swift_bridgeObjectRetain(puVar7);
  HVar6.unknown = puVar7;
  FUN_100035fc4(auStack_98);
  _swift_bridgeObjectRelease(puVar7);
  Swift::Hasher::_combine(_Var4,HVar6);
  HVar5.unknown = (undefined *)0x0;
  if ((double)puVar8 != 0.0) {
    HVar5.unknown = puVar8;
  }
  Swift::Hasher::_combine((__uint64)HVar5.unknown,HVar6);
  Swift::Hasher::_finalize(HVar5);
  return;
}

