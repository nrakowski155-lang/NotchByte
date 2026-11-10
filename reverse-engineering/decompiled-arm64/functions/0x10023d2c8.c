// rea decompile_all
// name: FUN_10023d2c8
// address: 0x10023d2c8
// body: available
// range: 0x10023d2c8-0x10023d52f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023d2c8(long param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  Iterator IVar3;
  Iterator IVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long extraout_x8;
  ulong uVar9;
  ulong *unaff_x20;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  tuple2 tVar14;
  undefined1 auStack_70 [14];
  undefined1 local_62;
  byte local_61;
  
  IVar3 = Foundation::Data::Iterator::typeMetadataAccessor();
  lVar12 = *(long *)(IVar3._depth + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  uVar1 = (uint)(param_2 >> 0x20);
  uVar7 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar7 == 0) {
      uVar13 = param_2 >> 0x30 & 0xff;
    }
    else {
      iVar8 = (int)((ulong)param_1 >> 0x20);
      if (SBORROW4(iVar8,(int)param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10023d530);
        (*pcVar2)();
      }
      uVar13 = (ulong)(iVar8 - (int)param_1);
    }
  }
  else {
    uVar13 = 0;
    if ((uVar7 == 2) &&
       (uVar13 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10),
       SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10)))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10023d35c);
      (*pcVar2)();
    }
  }
  uVar10 = *unaff_x20;
  lVar11 = *(long *)(uVar10 + 0x10);
  if (SCARRY8(lVar11,uVar13)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10023d464);
    (*pcVar2)();
  }
  uVar5 = uVar10;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar5 == 0) ||
     (uVar9 = *(ulong *)(uVar10 + 0x18) >> 1, (long)uVar9 < (long)(lVar11 + uVar13))) {
    FUN_1002514c4();
    uVar9 = *(ulong *)(uVar5 + 0x18) >> 1;
    uVar10 = uVar5;
  }
  lVar11 = *(long *)(uVar10 + 0x10);
  FUN_10008645c(param_1,param_2);
  tVar14 = Foundation::Data::_copyContents
                     ((UnsafeMutableBufferPointer<__int8>)
                      (auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)),
                      (undefined *)(uVar10 + lVar11 + 0x20));
  IVar4 = tVar14._._depth;
  FUN_1000863a4(param_1,param_2);
  FUN_1000863a4(param_1,param_2);
  if (IVar4._depth < (long)uVar13) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10023d468);
    (*pcVar2)();
  }
  if (0 < IVar4._depth) {
    if (SCARRY8(*(long *)(uVar10 + 0x10),IVar4._depth)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10023d52c);
      (*pcVar2)();
    }
    *(long *)(uVar10 + 0x10) = *(long *)(uVar10 + 0x10) + IVar4._depth;
  }
  if (IVar4._depth == uVar9 - lVar11) {
    lVar11 = *(long *)(uVar10 + 0x10);
    FUN_10023ec98();
    Swift::IteratorProtocol::_next();
    bVar6 = local_61;
    while ((bVar6 & 1) == 0) {
      uVar13 = *(ulong *)(uVar10 + 0x18) >> 1;
      if ((long)uVar13 < lVar11 + 1) {
        uVar5 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
        FUN_1002514c4(uVar5,lVar11 + 1,1,uVar10);
        uVar13 = *(ulong *)(uVar5 + 0x18) >> 1;
        bVar6 = local_61;
        if ((local_61 & 1) == 0) goto LAB_10023d4c4;
      }
      else {
        uVar5 = uVar10;
        bVar6 = 0;
LAB_10023d4c4:
        do {
          if ((long)uVar13 <= lVar11) break;
          *(undefined1 *)(uVar5 + 0x20 + lVar11) = local_62;
          lVar11 = lVar11 + 1;
          Swift::IteratorProtocol::_next();
          bVar6 = local_61;
        } while ((local_61 & 1) == 0);
      }
      *(long *)(uVar5 + 0x10) = lVar11;
      uVar10 = uVar5;
    }
  }
  (**(code **)(lVar12 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar3._depth);
  *unaff_x20 = uVar10;
  return;
}

