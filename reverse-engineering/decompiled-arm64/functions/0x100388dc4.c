// rea decompile_all
// name: FUN_100388dc4
// address: 0x100388dc4
// body: available
// range: 0x100388dc4-0x100388edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100388dc4(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = *(long *)(param_1 + 0x10);
  FUN_10037a158(0,lVar6,0);
  if (lVar6 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    puVar7 = (undefined8 *)(param_1 + 0x38);
    do {
      uVar9 = puVar7[-2];
      uVar8 = puVar7[-3];
      uVar1 = puVar7[-1];
      uVar3 = *puVar7;
      uVar2 = *(ulong *)(puVar5 + 0x10);
      uVar4 = *(ulong *)(puVar5 + 0x18);
      _swift_unknownObjectRetain(uVar8);
      if (uVar4 >> 1 <= uVar2) {
        FUN_10037a158(1 < uVar4,uVar2 + 1,1);
      }
      *(ulong *)(puVar5 + 0x10) = uVar2 + 1;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x28) = uVar9;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x20) = uVar8;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x30) = uVar1;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x38) = uVar3;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x48) = uStack_78;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x40) = local_80;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x58) = uStack_68;
      *(undefined8 *)(puVar5 + uVar2 * 0x48 + 0x50) = uStack_70;
      puVar5[uVar2 * 0x48 + 0x60] = 7;
      puVar7 = puVar7 + 4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar5;
}

