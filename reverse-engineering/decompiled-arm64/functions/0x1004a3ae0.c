// rea decompile_all
// name: FUN_1004a3ae0
// address: 0x1004a3ae0
// body: available
// range: 0x1004a3ae0-0x1004a3b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 * FUN_1004a3ae0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  uVar2 = param_2[1];
  uVar1 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  _swift_bridgeObjectRelease(uVar1);
  puVar6 = (undefined8 *)((long)param_1 + 0x17U & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)((long)param_2 + 0x17U & 0xfffffffffffffff8);
  *puVar6 = *puVar5;
  uVar2 = puVar6[1];
  puVar6[1] = puVar5[1];
  _swift_bridgeObjectRelease(uVar2);
  puVar6[2] = puVar5[2];
  lVar3 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar4 = (ulong)*(byte *)(lVar3 + 0x50);
  (**(code **)(lVar3 + 0x28))
            (uVar4 + 8 + (long)(puVar6 + 2) & (uVar4 ^ 0xffffffffffffffff),
             uVar4 + 8 + (long)(puVar5 + 2) & (uVar4 ^ 0xffffffffffffffff));
  return param_1;
}

