// rea decompile_all
// name: FUN_100344078
// address: 0x100344078
// body: available
// range: 0x100344078-0x10034418f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100344078(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  Iterator IVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long extraout_x8;
  undefined *puVar7;
  long lVar8;
  tuple2 tVar9;
  
  IVar3 = Foundation::Data::Iterator::typeMetadataAccessor();
  lVar8 = *(long *)(IVar3._depth + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  uVar1 = (uint)(param_2 >> 0x20);
  uVar5 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar5 == 0) {
      puVar7 = (undefined *)(param_2 >> 0x30 & 0xff);
    }
    else {
      iVar6 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar6,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100344190);
        (*pcVar2)();
      }
      puVar7 = (undefined *)(long)(iVar6 - (int)param_1);
    }
  }
  else {
    if (uVar5 != 2) {
      return PTR___swiftEmptyArrayStorage_1007028e8;
    }
    puVar7 = (undefined *)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10));
    if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10034418c);
      (*pcVar2)();
    }
  }
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar7 != (undefined *)0x0) {
    puVar4 = puVar7;
    FUN_1003e9b3c(puVar7,0);
    tVar9 = Foundation::Data::_copyContents
                      ((UnsafeMutableBufferPointer<__int8>)
                       (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)),
                       (Data)(puVar4 + 0x20));
    (**(code **)(lVar8 + 8))
              (&stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar3._depth);
    if ((undefined *)tVar9._._depth._depth != puVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100344150);
      (*pcVar2)();
    }
  }
  return puVar4;
}

