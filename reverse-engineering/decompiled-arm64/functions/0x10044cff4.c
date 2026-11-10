// rea decompile_all
// name: FUN_10044cff4
// address: 0x10044cff4
// body: available
// range: 0x10044cff4-0x10044d0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10044cff4(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  Iterator IVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  tuple2 tVar10;
  
  IVar3 = Foundation::Data::Iterator::typeMetadataAccessor();
  lVar9 = *(long *)(IVar3._depth + -8);
  lVar7 = *(long *)(lVar9 + 0x40);
  uVar1 = (uint)(param_2 >> 0x20);
  uVar5 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar5 == 0) {
      puVar8 = (undefined *)(param_2 >> 0x30 & 0xff);
    }
    else {
      iVar6 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar6,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10044d0fc);
        (*pcVar2)();
      }
      puVar8 = (undefined *)(long)(iVar6 - (int)param_1);
    }
  }
  else {
    if (uVar5 != 2) {
      return PTR___swiftEmptyArrayStorage_1007028e8;
    }
    puVar8 = (undefined *)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10));
    if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044d0f8);
      (*pcVar2)();
    }
  }
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar8 != (undefined *)0x0) {
    puVar4 = puVar8;
    FUN_100443848(puVar8,0);
    tVar10 = Foundation::Data::_copyContents
                       ((UnsafeMutableBufferPointer<__int8>)
                        (&stack0xffffffffffffffb0 + -(lVar7 + 0xfU & 0xfffffffffffffff0)),
                        (Data)(puVar4 + 0x20));
    (**(code **)(lVar9 + 8))
              (&stack0xffffffffffffffb0 + -(lVar7 + 0xfU & 0xfffffffffffffff0),IVar3._depth);
    if ((undefined *)tVar10._._depth._depth != puVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10044d0bc);
      (*pcVar2)();
    }
  }
  return puVar4;
}

