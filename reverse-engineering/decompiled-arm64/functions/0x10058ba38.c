// rea decompile_all
// name: FUN_10058ba38
// address: 0x10058ba38
// body: available
// range: 0x10058ba38-0x10058bb47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10058ba38(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  code *pcVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  *param_1 = *param_2;
  lVar7 = *(long *)(param_3 + 0x10);
  lVar10 = *(long *)(lVar7 + -8);
  uVar11 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar3 = uVar11 | 7;
  puVar12 = (undefined8 *)(uVar3 + 8 + (long)param_1 & (uVar3 ^ 0xffffffffffffffff));
  puVar13 = (undefined8 *)(uVar3 + 8 + (long)param_2 & (uVar3 ^ 0xffffffffffffffff));
  uVar8 = *puVar13;
  *puVar12 = uVar8;
  puVar4 = (undefined8 *)((long)puVar12 + 0xfU & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)((long)puVar13 + 0xfU & 0xfffffffffffffff8);
  uVar9 = *puVar5;
  *puVar4 = uVar9;
  pcVar6 = *(code **)(lVar10 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar8);
  _swift_retain(uVar9);
  (*pcVar6)(uVar11 + 8 + (long)puVar4 & (uVar11 ^ 0xffffffffffffffff),
            uVar11 + 8 + (long)puVar5 & (uVar11 ^ 0xffffffffffffffff),lVar7);
  lVar7 = *(long *)(lVar10 + 0x40) + (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff));
  puVar1 = (undefined1 *)(lVar7 + (long)puVar12);
  puVar2 = (undefined1 *)(lVar7 + (long)puVar13);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  uVar8 = ((undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8))[1];
  *(undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8) =
       *(undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8);
  ((undefined8 *)((ulong)(puVar1 + 9) & 0xfffffffffffffff8))[1] = uVar8;
  _swift_retain();
  return param_1;
}

