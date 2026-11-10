// rea decompile_all
// name: FUN_10026bf08
// address: 0x10026bf08
// body: available
// range: 0x10026bf08-0x10026c017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_10026bf08(ulong param_1,long param_2,byte param_3,long param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)(param_2 + 0x10);
  param_3 = uVar6 == param_1 & param_3;
  if (param_3 != 1) {
    if ((long)param_1 < (long)uVar6) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bfcc);
      (*pcVar2)();
    }
    if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bfd0);
      (*pcVar2)();
    }
    if (*(ulong *)(param_5 + 0x10) < uVar6 || (long)*(ulong *)(param_5 + 0x10) < (long)param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bfd4);
      (*pcVar2)();
    }
    uVar5 = *(ulong *)(param_4 + 0x10);
    _swift_bridgeObjectRetain(param_5);
    uVar3 = uVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(param_4 + 0x10) = uVar5;
    uVar4 = uVar5;
    if ((uVar3 & 1) == 0) {
      uVar4 = 0;
      FUN_1002519c0(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
      *(ulong *)(param_4 + 0x10) = uVar4;
    }
    uVar3 = *(ulong *)(uVar4 + 0x10);
    uVar5 = uVar4;
    if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar3) {
      uVar5 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
      FUN_1002519c0(uVar5,uVar3 + 1,1,uVar4);
    }
    *(ulong *)(uVar5 + 0x10) = uVar3 + 1;
    lVar1 = uVar5 + uVar3 * 0x20;
    *(long *)(lVar1 + 0x20) = param_5;
    *(long *)(lVar1 + 0x28) = param_5 + 0x20;
    *(ulong *)(lVar1 + 0x30) = uVar6;
    *(ulong *)(lVar1 + 0x38) = param_1 << 1 | 1;
    *(ulong *)(param_4 + 0x10) = uVar5;
  }
  return param_3 ^ 1;
}

