// rea decompile_all
// name: FUN_1000ae0d4
// address: 0x1000ae0d4
// body: available
// range: 0x1000ae0d4-0x1000ae1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1000ae0d4(char *param_1,long param_2,byte param_3,long param_4,void *param_5,
                  undefined8 param_6)

{
  long lVar1;
  code *pcVar2;
  Substring SVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  String SVar7;
  
  uVar5 = (ulong)*(undefined **)(param_2 + 0x10) >> 0xe;
  param_3 = uVar5 == (ulong)param_1 >> 0xe & param_3;
  if (param_3 != 1) {
    if ((ulong)param_1 >> 0xe < uVar5) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1000ae19c);
      (*pcVar2)();
    }
    SVar7.bridgeObject = param_5;
    SVar7.str = param_1;
    SVar3 = Swift::String::get_subscript(*(undefined **)(param_2 + 0x10),SVar7);
    uVar6 = *(ulong *)(param_4 + 0x10);
    uVar5 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(param_4 + 0x10) = uVar6;
    uVar4 = uVar6;
    if ((uVar5 & 1) == 0) {
      uVar4 = 0;
      FUN_10016f6f8(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
      *(ulong *)(param_4 + 0x10) = uVar4;
    }
    uVar5 = *(ulong *)(uVar4 + 0x10);
    uVar6 = uVar4;
    if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar5) {
      uVar6 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
      FUN_10016f6f8(uVar6,uVar5 + 1,1,uVar4);
    }
    *(ulong *)(uVar6 + 0x10) = uVar5 + 1;
    lVar1 = uVar6 + uVar5 * 0x20;
    *(undefined **)(lVar1 + 0x20) = SVar3.unknown;
    *(char **)(lVar1 + 0x28) = param_1;
    *(void **)(lVar1 + 0x30) = param_5;
    *(undefined8 *)(lVar1 + 0x38) = param_6;
    *(ulong *)(param_4 + 0x10) = uVar6;
  }
  return param_3 ^ 1;
}

