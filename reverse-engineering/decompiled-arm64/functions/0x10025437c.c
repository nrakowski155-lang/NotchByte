// rea decompile_all
// name: FUN_10025437c
// address: 0x10025437c
// body: available
// range: 0x10025437c-0x1002544e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002543dc to 0x10059b260 /usr/lib/swift/libswiftCore.dylib::Swift::String::hash (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100254434 to 0x10025528c FUN_10025528c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10025437c(Hasher param_1,Hasher param_2)

{
  __uint8 _Var1;
  uint uVar2;
  String SVar3;
  __uint64 _Var4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong *puVar10;
  double dVar11;
  double dVar12;
  
  uVar2 = (uint)((ulong)param_2.unknown >> 0x20);
  uVar5 = uVar2 >> 0x1d;
  if (uVar2 >> 0x1d < 3) {
    if (uVar5 == 0) {
      _Var1 = param_2.unknown[0x10];
      Swift::Hasher::_combine(1,param_2);
      Swift::Hasher::_combine(_Var1,param_2);
      return;
    }
    if (uVar5 != 1) {
      dVar12 = *(double *)(((ulong)param_2.unknown & 0x1fffffffffffffff) + 0x10);
      Swift::Hasher::_combine(3,param_2);
      dVar11 = 0.0;
      if (dVar12 != 0.0) {
        dVar11 = dVar12;
      }
      Swift::Hasher::_combine((__uint64)dVar11,param_2);
      return;
    }
    _Var4 = *(__uint64 *)(((ulong)param_2.unknown & 0x1fffffffffffffff) + 0x10);
    Swift::Hasher::_combine(2,param_2);
  }
  else {
    if (uVar5 < 5) {
      if (uVar5 == 3) {
        SVar3 = *(String *)(((ulong)param_2.unknown & 0x1fffffffffffffff) + 0x10);
        Swift::Hasher::_combine(4,param_2);
        Swift::String::hash(param_1,SVar3);
        return;
      }
      lVar7 = *(long *)(((ulong)param_2.unknown & 0x1fffffffffffffff) + 0x10);
      Swift::Hasher::_combine(5,param_2);
      Swift::Hasher::_combine(*(__uint64 *)(lVar7 + 0x10),param_2);
      lVar9 = *(long *)(lVar7 + 0x10);
      if (lVar9 == 0) {
        return;
      }
      puVar10 = (ulong *)(lVar7 + 0x20);
      do {
        uVar8 = *puVar10;
        _swift_retain(uVar8 & 0x1fffffffffffffff);
        FUN_10025437c(param_1.unknown,uVar8);
        _swift_release(uVar8 & 0x1fffffffffffffff);
        lVar9 = lVar9 + -1;
        puVar10 = puVar10 + 1;
      } while (lVar9 != 0);
      return;
    }
    if (uVar5 == 5) {
      uVar6 = *(undefined8 *)(((ulong)param_2.unknown & 0x1fffffffffffffff) + 0x10);
      Swift::Hasher::_combine(6,param_2);
      FUN_10025528c(param_1.unknown,uVar6);
      return;
    }
    _Var4 = 0;
  }
  Swift::Hasher::_combine(_Var4,param_2);
  return;
}

