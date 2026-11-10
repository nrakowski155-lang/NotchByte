// rea decompile_all
// name: FUN_1000247d8
// address: 0x1000247d8
// body: available
// range: 0x1000247d8-0x100024977 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000247d8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRelease(uVar1);
  puVar6 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar1 = puVar6[1];
  uVar3 = *puVar8;
  puVar6[1] = puVar8[1];
  *puVar6 = uVar3;
  _swift_release(uVar1);
  puVar5 = puVar6 + 2;
  puVar7 = puVar8 + 2;
  uVar2 = *puVar7;
  if (*puVar5 < 0xffffffff) {
    if (0xfffffffe < uVar2) {
      uVar1 = puVar8[3];
      *puVar5 = uVar2;
      puVar6[3] = uVar1;
      goto LAB_100024890;
    }
  }
  else {
    if (0xfffffffe < uVar2) {
      uVar3 = puVar8[3];
      uVar1 = puVar6[3];
      *puVar5 = uVar2;
      puVar6[3] = uVar3;
      _swift_release(uVar1);
      goto LAB_100024890;
    }
    _swift_release(puVar6[3]);
  }
  uVar2 = *puVar7;
  puVar6[3] = puVar8[3];
  *puVar5 = uVar2;
LAB_100024890:
  lVar4 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar4 + -8);
  uVar10 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar2 = uVar10 | 7;
  puVar6 = (undefined8 *)((long)puVar5 + uVar2 + 0x10 & (uVar2 ^ 0xffffffffffffffff));
  puVar8 = (undefined8 *)((long)puVar7 + uVar2 + 0x10 & (uVar2 ^ 0xffffffffffffffff));
  uVar1 = *puVar6;
  *puVar6 = *puVar8;
  _swift_release(uVar1);
  puVar12 = (undefined8 *)((long)puVar6 + 0xfU & 0xfffffffffffffff8);
  puVar11 = (undefined8 *)((long)puVar8 + 0xfU & 0xfffffffffffffff8);
  uVar1 = *puVar12;
  *puVar12 = *puVar11;
  _swift_release(uVar1);
  (**(code **)(lVar9 + 0x28))
            (uVar10 + 8 + (long)puVar12 & (uVar10 ^ 0xffffffffffffffff),
             uVar10 + 8 + (long)puVar11 & (uVar10 ^ 0xffffffffffffffff),lVar4);
  lVar4 = *(long *)(lVar9 + 0x40) + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)) + 7;
  puVar6 = (undefined8 *)(lVar4 + (long)puVar6 & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)(lVar4 + (long)puVar8 & 0xfffffffffffffff8);
  uVar1 = *puVar6;
  *puVar6 = *puVar8;
  _swift_release(uVar1);
  uVar1 = puVar6[1];
  puVar6[1] = puVar8[1];
  _swift_release(uVar1);
  uVar1 = puVar6[2];
  puVar6[2] = puVar8[2];
  _swift_bridgeObjectRelease(uVar1);
  return param_1;
}

