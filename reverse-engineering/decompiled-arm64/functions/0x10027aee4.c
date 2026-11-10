// rea decompile_all
// name: FUN_10027aee4
// address: 0x10027aee4
// body: available
// range: 0x10027aee4-0x10027b19f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027aee4(void)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  Data DVar4;
  code *pcVar5;
  CryptoKitError CVar6;
  Iterator IVar7;
  ulong uVar8;
  undefined7 extraout_var;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  long extraout_x8;
  ulong uVar12;
  ulong *unaff_x20;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_80 [8];
  Data local_70;
  ulong uStack_68;
  byte local_52;
  byte local_51;
  
  IVar7 = Foundation::Data::Iterator::typeMetadataAccessor();
  lVar14 = *(long *)(IVar7._depth + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  FUN_10008645c(uVar1,uVar2);
  uVar8 = uVar1;
  FUN_10027b330(uVar1,uVar2);
  FUN_1000863a4(uVar1,uVar2);
  if ((((uint)uVar8 >> 8 & 1) != 0) || ((uVar8 & 0xff) == 0)) goto LAB_10027b0b8;
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  uVar3 = (uint)(uVar2 >> 0x20);
  uVar10 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar10 == 0) {
      uVar12 = uVar2 >> 0x30 & 0xff;
    }
    else {
      iVar11 = (int)(uVar1 >> 0x20);
      if (SBORROW4(iVar11,(int)uVar1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10027b1a0);
        (*pcVar5)();
      }
      uVar12 = (ulong)(iVar11 - (int)uVar1);
    }
  }
  else {
    if (uVar10 != 2) goto LAB_10027b0b8;
    uVar12 = *(long *)(uVar1 + 0x18) - *(long *)(uVar1 + 0x10);
    if (SBORROW8(*(long *)(uVar1 + 0x18),*(long *)(uVar1 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10027afb0);
      (*pcVar5)();
    }
  }
  uVar13 = uVar8 & 0xff;
  if ((long)uVar12 < (long)uVar13) goto LAB_10027b0b8;
  FUN_10008645c(uVar1,uVar2);
  FUN_10027c26c(&local_70,uVar13,uVar1,uVar2);
  uVar1 = uStack_68;
  DVar4.unknown = local_70.unknown;
  uVar3 = (uint)(uStack_68 >> 0x20);
  uVar10 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar10 != 0) {
LAB_10027b018:
      FUN_10008645c(local_70.unknown,uStack_68,0);
      FUN_10008645c(DVar4.unknown,uVar1);
    }
  }
  else if (uVar10 == 2) goto LAB_10027b018;
  Foundation::Data::Iterator::init(DVar4,uVar1);
  FUN_1000863a4(DVar4.unknown,uVar1);
  FUN_100002a04(&DAT_1007714f0,PTR_typeMetadataAccessor_1006fd748,
                PTR_Foundation__Foundation__Data__Iterator_>Swift__IteratorProtocol_1006fd750);
  do {
    Swift::IteratorProtocol::_next();
    if ((local_51 & 1) != 0) {
      (**(code **)(lVar14 + 8))
                (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar7._depth);
      FUN_1000863a4(DVar4.unknown,uVar1);
      uVar1 = *unaff_x20;
      uVar2 = unaff_x20[1];
      FUN_10008645c(uVar1,uVar2);
      FUN_10027c538(&local_70,uVar13,uVar1,uVar2);
      FUN_1000863a4(*unaff_x20,unaff_x20[1]);
      *unaff_x20 = (ulong)local_70.unknown;
      unaff_x20[1] = uStack_68;
      return;
    }
  } while ((uint)local_52 == ((uint)uVar8 & 0xff));
  (**(code **)(lVar14 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar7._depth);
  FUN_1000863a4(DVar4.unknown,uVar1);
LAB_10027b0b8:
  CVar6 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  lVar14 = CONCAT71(extraout_var,CVar6.value);
  puVar9 = &DAT_1007714e8;
  FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
  _swift_allocError(lVar14,puVar9,0,0);
  (**(code **)(*(long *)(lVar14 + -8) + 0x68))
            (puVar9,*(undefined4 *)
                     PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
             ,lVar14);
  _swift_willThrow();
  return;
}

