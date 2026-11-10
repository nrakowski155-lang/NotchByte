// rea decompile_all
// name: FUN_1004a3778
// address: 0x1004a3778
// body: available
// range: 0x1004a3778-0x1004a3873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_1004a3778(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar2 = *(long *)(lVar6 + -8);
  uVar3 = (ulong)*(uint *)(lVar2 + 0x50) & 0xff;
  if (((uint)uVar3 < 8 && (*(uint *)(lVar2 + 0x50) & 0x100000) == 0) &&
      0xffffffffffffffe6 < (-uVar3 - 0x29 | uVar3) - *(long *)(lVar2 + 0x40)) {
    lVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar1;
    puVar4 = (undefined8 *)((long)param_1 + 0x17U & 0xfffffffffffffff8);
    puVar5 = (undefined8 *)((long)param_2 + 0x17U & 0xfffffffffffffff8);
    *puVar4 = *puVar5;
    uVar7 = puVar5[1];
    puVar4[1] = uVar7;
    puVar4[2] = puVar5[2];
    pcVar8 = *(code **)(lVar2 + 0x10);
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar7);
    (*pcVar8)(puVar4 + 3,puVar5 + 3,lVar6);
  }
  else {
    lVar2 = *param_2;
    *param_1 = lVar2;
    param_1 = (long *)(lVar2 + ((ulong)((uint)uVar3 & 0xf8 ^ 0x1f8) & uVar3 + 0x10));
    _swift_retain();
  }
  return param_1;
}

