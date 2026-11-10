// rea decompile_all
// name: FUN_1004601c8
// address: 0x1004601c8
// body: available
// range: 0x1004601c8-0x1004603cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004601c8(ulong param_1,ulong param_2,long param_3)

{
  code *pcVar1;
  bool bVar2;
  __uint64 _Var3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long unaff_x21;
  long lVar12;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((param_2 & 1) == 0) {
    puVar5 = (undefined *)0x0;
    FUN_10046b678(0,param_1 & ((long)param_1 >> 0x3f ^ 0xffffffffffffffffU),0,
                  PTR___swiftEmptyArrayStorage_1007028e8);
  }
  while( true ) {
    lVar11 = *(long *)(param_3 + 0x18);
    lVar9 = param_3;
    FUN_10003655c(param_3,lVar11);
    lVar12 = *(long *)(lVar11 + -8);
    lVar7 = *(long *)(lVar12 + 0x40);
    (**(code **)(lVar12 + 0x10))
              (&stack0xffffffffffffffb0 + -(lVar7 + 0xfU & 0xfffffffffffffff0),lVar9,lVar11);
    bVar2 = Swift::UnkeyedDecodingContainer::get_isAtEnd();
    (**(code **)(lVar12 + 8))
              (&stack0xffffffffffffffb0 + -(lVar7 + 0xfU & 0xfffffffffffffff0),lVar11);
    if (bVar2) break;
    FUN_10023628c(param_3,*(undefined8 *)(param_3 + 0x18));
    _Var3 = Swift::UnkeyedDecodingContainer::_decode();
    if (unaff_x21 != 0) {
      _swift_bridgeObjectRelease(puVar5);
      return puVar5;
    }
    puVar6 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar4 = puVar5;
    if (((ulong)puVar6 & 1) == 0) {
      puVar4 = (undefined *)0x0;
      FUN_10046b678(0,*(long *)(puVar5 + 0x10) + 1,1,puVar5);
    }
    uVar8 = *(ulong *)(puVar4 + 0x10);
    puVar5 = puVar4;
    if (*(ulong *)(puVar4 + 0x18) >> 1 <= uVar8) {
      puVar5 = (undefined *)(ulong)(1 < *(ulong *)(puVar4 + 0x18));
      FUN_10046b678(puVar5,uVar8 + 1,1,puVar4);
    }
    *(ulong *)(puVar5 + 0x10) = uVar8 + 1;
    *(__uint64 *)(puVar5 + uVar8 * 8 + 0x20) = _Var3;
  }
  lVar11 = *(long *)(puVar5 + 0x10);
  if ((lVar11 != 0) && (lVar11 != 1)) {
    puVar6 = puVar5;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((ulong)puVar6 & 1) == 0) {
      FUN_10046b8e8();
    }
    uVar8 = 0;
    lVar11 = lVar11 + 3;
    do {
      if (uVar8 != lVar11 - 4U) {
        if (*(ulong *)(puVar5 + 0x10) <= uVar8) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1004603c0);
          (*pcVar1)();
        }
        if (*(ulong *)(puVar5 + 0x10) <= lVar11 - 4U) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100460390);
          (*pcVar1)();
        }
        uVar10 = *(undefined8 *)(puVar5 + uVar8 * 8 + 0x20);
        *(undefined8 *)(puVar5 + uVar8 * 8 + 0x20) = *(undefined8 *)(puVar5 + lVar11 * 8);
        *(undefined8 *)(puVar5 + lVar11 * 8) = uVar10;
      }
      uVar8 = uVar8 + 1;
      lVar9 = lVar11 + -5;
      lVar11 = lVar11 + -1;
    } while ((long)uVar8 < lVar9);
  }
  return puVar5;
}

