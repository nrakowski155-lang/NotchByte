// rea decompile_all
// name: FUN_10008c098
// address: 0x10008c098
// body: available
// range: 0x10008c098-0x10008c21f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10008c098(double param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  ulong local_78;
  
  uVar2 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  dVar5 = 6.283185307179586;
  if (uVar2 != 0x20000000000000) {
    dVar5 = ((((double)uVar2 / 9007199254740992.0) * 360.0 + 0.0) * 3.141592653589793) / 180.0;
  }
  dVar3 = dVar5;
  _cos();
  while (0.5 < ABS(dVar3)) {
    do {
      local_78 = 0;
      _swift_stdlib_random(&local_78,8);
    } while (local_78 + (local_78 << 0x35) < 0x1ffffffffff801);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = local_78;
    uVar2 = SUB168(auVar1 * ZEXT816(0x20000000000001),8);
    dVar5 = 6.283185307179586;
    if (uVar2 != 0x20000000000000) {
      dVar5 = ((((double)uVar2 / 9007199254740992.0) * 360.0 + 0.0) * 3.141592653589793) / 180.0;
    }
    dVar3 = dVar5;
    _cos();
  }
  uVar2 = 0x20000000000001;
  thunk_FUN_10013a9f4();
  dVar4 = 5.0;
  if (uVar2 != 0x20000000000000) {
    dVar4 = ((double)uVar2 / 9007199254740992.0) * 4.0 + 1.0;
  }
  _sin(dVar5);
  return param_1 - ABS(dVar3) * dVar4;
}

