// rea decompile_all
// name: FUN_10035c484
// address: 0x10035c484
// body: available
// range: 0x10035c484-0x10035c623 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035c484(long param_1,long *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long unaff_x21;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = *(long *)(param_1 + 0x10);
  FUN_10037a110(0,lVar6,0);
  if (lVar6 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    lVar9 = 0x20;
    do {
      puVar5 = (undefined8 *)(param_1 + lVar9);
      uStack_78 = puVar5[5];
      local_80 = puVar5[4];
      uStack_68 = puVar5[7];
      uStack_70 = puVar5[6];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      uStack_88 = puVar5[3];
      uStack_90 = puVar5[2];
      lVar10 = *(long *)(*param_2 + 0x10);
      puVar5 = &local_a0;
      FUN_10026ac84();
      FUN_10043af40();
      uVar7 = *puVar5;
      uVar2 = *(undefined1 *)(puVar5 + 1);
      FUN_10026ac84(&local_a0);
      FUN_10033b248(uVar7,uVar2,1,param_2,&local_a0);
      if (unaff_x21 != 0) {
        FUN_10026ac50(&local_a0);
        _swift_release(puVar3);
        _swift_bridgeObjectRelease(param_1);
        FUN_10026ac50(&local_a0);
        return puVar3;
      }
      FUN_10026ac50(&local_a0);
      lVar8 = *(long *)(*param_2 + 0x10);
      FUN_10026ac50(&local_a0);
      if (lVar8 < lVar10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035c624);
        (*pcVar4)();
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_10037a110(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x20) = lVar10;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x28) = lVar8;
      lVar9 = lVar9 + 0x40;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar3;
}

