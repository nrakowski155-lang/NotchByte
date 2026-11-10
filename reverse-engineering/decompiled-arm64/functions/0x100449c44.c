// rea decompile_all
// name: FUN_100449c44
// address: 0x100449c44
// body: available
// range: 0x100449c44-0x100449d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_100449c44(ulong param_1,long param_2,byte param_3,long param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar3 = *(ulong *)(param_2 + 0x10);
  param_3 = uVar3 >> 0xe == param_1 >> 0xe & param_3;
  if (param_3 != 1) {
    if (param_1 >> 0xe < uVar3 >> 0xe) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100449d1c);
      (*pcVar2)();
    }
    FUN_100291794(uVar3,param_1,param_5,param_6,param_7,param_8);
    uVar6 = *(ulong *)(param_4 + 0x10);
    _swift_bridgeObjectRetain(param_8);
    uVar4 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(param_4 + 0x10) = uVar6;
    uVar5 = uVar6;
    if ((uVar4 & 1) == 0) {
      uVar5 = 0;
      FUN_100430d98(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
      *(ulong *)(param_4 + 0x10) = uVar5;
    }
    uVar4 = *(ulong *)(uVar5 + 0x10);
    uVar6 = uVar5;
    if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar4) {
      uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
      FUN_100430d98(uVar6,uVar4 + 1,1,uVar5);
    }
    *(ulong *)(uVar6 + 0x10) = uVar4 + 1;
    lVar1 = uVar6 + uVar4 * 0x20;
    *(ulong *)(lVar1 + 0x20) = uVar3;
    *(ulong *)(lVar1 + 0x28) = param_1;
    *(undefined8 *)(lVar1 + 0x30) = param_7;
    *(undefined8 *)(lVar1 + 0x38) = param_8;
    *(ulong *)(param_4 + 0x10) = uVar6;
  }
  return param_3 ^ 1;
}

