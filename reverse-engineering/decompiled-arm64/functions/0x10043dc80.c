// rea decompile_all
// name: FUN_10043dc80
// address: 0x10043dc80
// body: available
// range: 0x10043dc80-0x10043de03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043dc80(ulong param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((param_1 & 0xffff) == 0) {
    uVar4 = *param_2;
    uVar2 = uVar4;
    _swift_isUniquelyReferenced_nonNull_native();
    *param_2 = uVar4;
    uVar3 = uVar4;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0;
      FUN_1004314d0(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
      *param_2 = uVar3;
    }
    uVar2 = *(ulong *)(uVar3 + 0x10);
    uVar4 = uVar3;
    if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar2) {
      uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
      FUN_1004314d0(uVar4,uVar2 + 1,1,uVar3);
      *param_2 = uVar4;
    }
    *(ulong *)(uVar4 + 0x10) = uVar2 + 1;
    *(undefined1 *)(uVar4 + uVar2 + 0x20) = 0;
  }
  else {
    uVar1 = 0x17U - (int)LZCOUNT((int)param_1 << 0x10) >> 3 & 0x1fff;
    FUN_10043f308(uVar1,param_1);
    if ((uVar1 >> 7 & 1) == 0) {
      FUN_10043e5b4(param_1,FUN_10043f308);
      FUN_100437d44();
    }
    else {
      uVar4 = *param_2;
      uVar2 = uVar4;
      _swift_isUniquelyReferenced_nonNull_native();
      *param_2 = uVar4;
      uVar3 = uVar4;
      if ((uVar2 & 1) == 0) {
        uVar3 = 0;
        FUN_1004314d0(0,*(long *)(uVar4 + 0x10) + 1,1,uVar4);
        *param_2 = uVar3;
      }
      uVar2 = *(ulong *)(uVar3 + 0x10);
      uVar4 = uVar3;
      if (*(ulong *)(uVar3 + 0x18) >> 1 <= uVar2) {
        uVar4 = (ulong)(1 < *(ulong *)(uVar3 + 0x18));
        FUN_1004314d0(uVar4,uVar2 + 1,1,uVar3);
        *param_2 = uVar4;
      }
      *(ulong *)(uVar4 + 0x10) = uVar2 + 1;
      *(undefined1 *)(uVar4 + uVar2 + 0x20) = 0;
      FUN_100437ae8(param_1);
    }
  }
  return;
}

