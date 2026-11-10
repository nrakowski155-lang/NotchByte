// rea decompile_all
// name: FUN_10058b860
// address: 0x10058b860
// body: available
// range: 0x10058b860-0x10058b993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10058b860(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  code *pcVar14;
  
  lVar9 = *(long *)(param_3 + 0x10);
  lVar6 = *(long *)(lVar9 + -8);
  uVar4 = *(uint *)(lVar6 + 0x50);
  uVar8 = (ulong)uVar4 & 0xff;
  uVar7 = (ulong)uVar4 & 0xf8 ^ 0xfffffffffffffff8;
  lVar1 = (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)) + *(long *)(lVar6 + 0x40);
  lVar5 = *param_2;
  *param_1 = lVar5;
  if (((uint)uVar8 < 8 && (uVar4 & 0x100000) == 0) &&
      (lVar1 + (uVar7 & uVar8 + 8) + 9 & 0xfffffffffffffff8) + 0x10 < 0x19) {
    puVar12 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
    puVar13 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
    uVar10 = *puVar13;
    *puVar12 = uVar10;
    uVar11 = puVar13[1];
    puVar12[1] = uVar11;
    pcVar14 = *(code **)(lVar6 + 0x10);
    _swift_bridgeObjectRetain();
    _swift_retain(uVar10);
    _swift_retain(uVar11);
    (*pcVar14)(puVar12 + 2,puVar13 + 2,lVar9);
    puVar2 = (undefined1 *)(lVar1 + (long)puVar12);
    puVar3 = (undefined1 *)(lVar1 + (long)puVar13);
    *puVar2 = *puVar3;
    puVar2[1] = puVar3[1];
    uVar10 = ((undefined8 *)((ulong)(puVar3 + 9) & 0xfffffffffffffff8))[1];
    *(undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8) =
         *(undefined8 *)((ulong)(puVar3 + 9) & 0xfffffffffffffff8);
    ((undefined8 *)((ulong)(puVar2 + 9) & 0xfffffffffffffff8))[1] = uVar10;
  }
  else {
    param_1 = (long *)(lVar5 + (uVar7 & uVar8 + 0x10));
  }
  _swift_retain();
  return param_1;
}

