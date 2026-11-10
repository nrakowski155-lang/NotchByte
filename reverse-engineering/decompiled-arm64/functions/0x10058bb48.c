// rea decompile_all
// name: FUN_10058bb48
// address: 0x10058bb48
// body: available
// range: 0x10058bb48-0x10058bc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10058bb48(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  uVar6 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar6);
  lVar4 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar4 + -8);
  uVar8 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar3 = uVar8 | 7;
  puVar9 = (undefined8 *)(uVar3 + 8 + (long)param_1 & (uVar3 ^ 0xffffffffffffffff));
  puVar10 = (undefined8 *)(uVar3 + 8 + (long)param_2 & (uVar3 ^ 0xffffffffffffffff));
  uVar6 = *puVar9;
  *puVar9 = *puVar10;
  _swift_retain();
  _swift_release(uVar6);
  puVar11 = (undefined8 *)((long)puVar9 + 0xfU & 0xfffffffffffffff8);
  puVar12 = (undefined8 *)((long)puVar10 + 0xfU & 0xfffffffffffffff8);
  uVar6 = *puVar11;
  *puVar11 = *puVar12;
  _swift_retain();
  _swift_release(uVar6);
  (**(code **)(lVar7 + 0x18))
            (uVar8 + 8 + (long)puVar11 & (uVar8 ^ 0xffffffffffffffff),
             uVar8 + 8 + (long)puVar12 & (uVar8 ^ 0xffffffffffffffff),lVar4);
  lVar4 = *(long *)(lVar7 + 0x40) + (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar4 + (long)puVar9);
  puVar2 = (undefined1 *)(lVar4 + (long)puVar10);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar9 = (undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8);
  uVar6 = ((undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8))[1];
  uVar5 = puVar9[1];
  *puVar9 = *(undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  puVar9[1] = uVar6;
  _swift_retain();
  _swift_release(uVar5);
  return param_1;
}

