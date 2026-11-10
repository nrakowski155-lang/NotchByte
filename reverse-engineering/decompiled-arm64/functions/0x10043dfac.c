// rea decompile_all
// name: FUN_10043dfac
// address: 0x10043dfac
// body: available
// range: 0x10043dfac-0x10043e12f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043dfac(ulong param_1,ulong *param_2,code *param_3,undefined8 param_4,code *param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_1 == 0) {
    uVar3 = *param_2;
    uVar1 = uVar3;
    _swift_isUniquelyReferenced_nonNull_native();
    *param_2 = uVar3;
    uVar2 = uVar3;
    if ((uVar1 & 1) == 0) {
      uVar2 = 0;
      FUN_1004314d0(0,*(long *)(uVar3 + 0x10) + 1,1,uVar3);
      *param_2 = uVar2;
    }
    uVar1 = *(ulong *)(uVar2 + 0x10);
    uVar3 = uVar2;
    if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar1) {
      uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_1004314d0(uVar3,uVar1 + 1,1,uVar2);
      *param_2 = uVar3;
    }
    *(ulong *)(uVar3 + 0x10) = uVar1 + 1;
    *(undefined1 *)(uVar3 + uVar1 + 0x20) = 0;
  }
  else if ((0x80L << (~(uint)LZCOUNT(param_1) & 0x38) & param_1) == 0) {
    FUN_10043e770(param_1,param_4);
    (*param_5)();
  }
  else {
    uVar3 = *param_2;
    uVar1 = uVar3;
    _swift_isUniquelyReferenced_nonNull_native();
    *param_2 = uVar3;
    uVar2 = uVar3;
    if ((uVar1 & 1) == 0) {
      uVar2 = 0;
      FUN_1004314d0(0,*(long *)(uVar3 + 0x10) + 1,1,uVar3);
      *param_2 = uVar2;
    }
    uVar1 = *(ulong *)(uVar2 + 0x10);
    if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar1) {
      uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_1004314d0(uVar3,uVar1 + 1,1,uVar2);
      *param_2 = uVar3;
      uVar2 = uVar3;
    }
    *(ulong *)(uVar2 + 0x10) = uVar1 + 1;
    *(undefined1 *)(uVar2 + uVar1 + 0x20) = 0;
    (*param_3)(param_1);
  }
  return;
}

