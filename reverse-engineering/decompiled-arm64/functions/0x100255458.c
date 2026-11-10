// rea decompile_all
// name: FUN_100255458
// address: 0x100255458
// body: available
// range: 0x100255458-0x10025558f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002554a4 to 0x10059c760 /usr/lib/swift/libswiftCore.dylib::Swift::_stringCompareWithSmolCheck (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100255504 to 0x100253f8c FUN_100253f8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10025556c to 0x1002352d4 FUN_1002352d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100255458(ulong param_1,ulong param_2)

{
  _StringGuts _Var1;
  undefined *puVar2;
  _StringGuts _Var3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  
  uVar4 = (uint)(param_1 >> 0x20);
  uVar7 = uVar4 >> 0x1d;
  if (uVar4 >> 0x1d < 3) {
    if (uVar7 == 0) {
      if (param_2 >> 0x3d == 0) {
        return (ulong)(((*(byte *)(param_1 + 0x10) ^ *(byte *)(param_2 + 0x10)) ^ 1) & 1);
      }
    }
    else if (uVar7 == 1) {
      if (param_2 >> 0x3d == 1) {
        return (ulong)(*(long *)((param_1 & 0x1fffffffffffffff) + 0x10) ==
                      *(long *)((param_2 & 0x1fffffffffffffff) + 0x10));
      }
    }
    else if ((param_2 >> 0x3d == 2) &&
            (*(double *)((param_1 & 0x1fffffffffffffff) + 0x10) ==
             *(double *)((param_2 & 0x1fffffffffffffff) + 0x10))) {
      return 1;
    }
  }
  else if (uVar7 < 5) {
    if (uVar7 == 3) {
      if (param_2 >> 0x3d == 3) {
        _Var1.unknown = *(undefined **)((param_1 & 0x1fffffffffffffff) + 0x10);
        _Var3.unknown = *(undefined **)((param_1 & 0x1fffffffffffffff) + 0x18);
        puVar2 = *(undefined **)((param_2 & 0x1fffffffffffffff) + 0x10);
        if (_Var1.unknown == puVar2 &&
            _Var3.unknown == *(undefined **)((param_2 & 0x1fffffffffffffff) + 0x18)) {
          return 1;
        }
        bVar5 = Swift::_stringCompareWithSmolCheck
                          (_Var1,_Var3,(_StringComparisonResult)(__int8)puVar2);
        return (ulong)bVar5;
      }
    }
    else if (param_2 >> 0x3d == 4) {
      uVar6 = *(ulong *)((param_1 & 0x1fffffffffffffff) + 0x10);
      FUN_1002352d4(uVar6,*(undefined8 *)((param_2 & 0x1fffffffffffffff) + 0x10));
      return uVar6;
    }
  }
  else if (uVar7 == 5) {
    if (param_2 >> 0x3d == 5) {
      uVar6 = *(ulong *)((param_1 & 0x1fffffffffffffff) + 0x10);
      FUN_100253f8c(uVar6,*(undefined8 *)((param_2 & 0x1fffffffffffffff) + 0x10));
      return uVar6;
    }
  }
  else if (param_2 == 0xc000000000000000) {
    return 1;
  }
  return 0;
}

