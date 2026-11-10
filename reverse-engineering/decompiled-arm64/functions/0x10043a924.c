// rea decompile_all
// name: FUN_10043a924
// address: 0x10043a924
// body: available
// range: 0x10043a924-0x10043aa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043a924(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = *param_1;
  uVar1 = uVar4;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((param_2 & 1) == 0) {
    uVar2 = uVar4;
    if ((uVar1 & 1) == 0) {
      uVar2 = 0;
      FUN_1004314d0(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
    }
    uVar1 = *(ulong *)(uVar2 + 0x10);
    lVar5 = uVar1 + 1;
    uVar4 = uVar2;
    if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar1) {
      uVar4 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_1004314d0(uVar4,lVar5,1,uVar2);
    }
    uVar3 = 0;
  }
  else {
    uVar2 = uVar4;
    if ((uVar1 & 1) == 0) {
      uVar2 = 0;
      FUN_1004314d0(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
    }
    uVar1 = *(ulong *)(uVar2 + 0x10);
    lVar5 = uVar1 + 1;
    if (uVar1 < *(ulong *)(uVar2 + 0x18) >> 1) {
      uVar3 = 0xff;
      uVar4 = uVar2;
    }
    else {
      uVar4 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
      FUN_1004314d0(uVar4,lVar5,1,uVar2);
      uVar3 = 0xff;
    }
  }
  *(long *)(uVar4 + 0x10) = lVar5;
  *(undefined1 *)(uVar4 + uVar1 + 0x20) = uVar3;
  *param_1 = uVar4;
  return;
}

