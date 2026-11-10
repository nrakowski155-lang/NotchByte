// rea decompile_all
// name: FUN_1000222a4
// address: 0x1000222a4
// body: available
// range: 0x1000222a4-0x10002247b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000222a4(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  
  lVar7 = *(long *)(param_3 + 0x10);
  lVar1 = *(long *)(lVar7 + -8);
  uVar4 = (ulong)*(uint *)(lVar1 + 0x50) & 0xf8;
  uVar2 = uVar4 | 7;
  lVar11 = *(long *)(lVar1 + 0x40);
  uVar5 = lVar11 + 7U & 0xfffffffffffffff8;
  if ((*(uint *)(lVar1 + 0x50) & 0x1000f8) == 0 &&
      (uVar5 + (uVar4 + 0x27 & (uVar2 ^ 0xffffffffffffffff)) + 0x27 & 0xfffffffffffffff8) + 0x30 <
      0x19) {
    *param_1 = *param_2;
    puVar3 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
    uVar8 = *puVar6;
    *puVar3 = uVar8;
    uVar9 = puVar6[1];
    puVar3[1] = uVar9;
    uVar10 = puVar6[2];
    puVar3[2] = uVar10;
    pcVar12 = *(code **)(lVar1 + 0x10);
    _swift_bridgeObjectRetain();
    _swift_retain(uVar8);
    _swift_retain(uVar9);
    _swift_bridgeObjectRetain(uVar10);
    (*pcVar12)(puVar3 + 3,puVar6 + 3,lVar7);
    *(undefined8 *)((long)puVar3 + lVar11 + 0x1f & 0xfffffffffffffff8) =
         *(undefined8 *)((long)puVar6 + lVar11 + 0x1f & 0xfffffffffffffff8);
    puVar3 = (undefined8 *)((long)puVar3 + uVar5 + 0x20);
    puVar6 = (undefined8 *)((long)puVar6 + uVar5 + 0x20);
    uVar8 = *puVar6;
    puVar3[1] = puVar6[1];
    *puVar3 = uVar8;
    uVar8 = puVar6[2];
    puVar3[2] = uVar8;
    uVar2 = puVar6[3];
    _swift_retain();
    _swift_retain(uVar8);
    if (uVar2 < 0xffffffff) {
      uVar2 = puVar6[3];
      puVar3[4] = puVar6[4];
      puVar3[3] = uVar2;
    }
    else {
      uVar8 = puVar6[4];
      puVar3[3] = uVar2;
      puVar3[4] = uVar8;
      _swift_retain();
    }
    uVar8 = puVar6[6];
    puVar3[5] = puVar6[5];
    puVar3[6] = uVar8;
    lVar1 = puVar6[8];
    puVar3[7] = puVar6[7];
    puVar3[8] = lVar1;
    _swift_retain();
  }
  else {
    lVar1 = *param_2;
    *param_1 = lVar1;
    param_1 = (long *)(lVar1 + (uVar2 + 0x10 & ~uVar2));
  }
  _swift_retain(lVar1);
  return param_1;
}

