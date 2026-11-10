// rea decompile_all
// name: FUN_100462230
// address: 0x100462230
// body: available
// range: 0x100462230-0x10046246b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100462468 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100462230(void)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  long lVar6;
  undefined *puVar7;
  Data DVar8;
  undefined *puVar9;
  undefined *puVar10;
  Data *pDVar11;
  Data DVar12;
  Data DVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  Range<__int64> with;
  long *unaff_x20;
  long lVar17;
  undefined *puVar18;
  undefined1 local_81;
  Data local_80;
  Data DStack_78;
  undefined *local_68;
  undefined *local_60;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = *unaff_x20;
  puVar9 = (undefined *)unaff_x20[1];
  lVar3 = unaff_x20[2];
  lVar17 = unaff_x20[3];
  lVar6 = lVar1;
  puVar10 = puVar9;
  FUN_100476d80(lVar1,puVar9,(char)lVar3,lVar17);
  if (SCARRY8(lVar6,7)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100462458);
    (*pcVar4)();
  }
  if ((long)(lVar6 + 7U) < 8) {
    DVar8.unknown = (undefined *)0x0;
    DVar12.unknown = (undefined *)0xc000000000000000;
    goto LAB_100462424;
  }
  puVar18 = (undefined *)(lVar6 + 7U >> 3);
  puVar7 = puVar18;
  FUN_100269200();
  local_80.unknown = puVar7;
  DStack_78.unknown = puVar10;
  FUN_1000a7924();
  FUN_100462740(&local_80,puVar18,lVar1,puVar9,(char)lVar3,lVar17);
  DVar12.unknown = DStack_78.unknown;
  DVar8.unknown = local_80.unknown;
  uVar2 = (uint)((ulong)DStack_78.unknown >> 0x20);
  uVar14 = uVar2 >> 0x1e;
  iVar5 = (int)local_80.unknown;
  iVar16 = (int)((ulong)local_80.unknown >> 0x20);
  if (uVar2 >> 0x1e < 2) {
    if (uVar14 == 0) {
      if (((ulong)DStack_78.unknown >> 0x30 & 0xff) == 0) goto LAB_100462424;
    }
    else {
      if (SBORROW4(iVar16,iVar5)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100462464);
        (*pcVar4)();
      }
      if (iVar16 - iVar5 < 1) goto LAB_100462424;
    }
  }
  else {
    if (uVar14 != 2) goto LAB_100462424;
    if (SBORROW8(*(long *)(local_80.unknown + 0x18),*(long *)(local_80.unknown + 0x10))) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100462460);
      (*pcVar4)();
    }
    if (*(long *)(local_80.unknown + 0x18) - *(long *)(local_80.unknown + 0x10) < 1)
    goto LAB_100462424;
  }
  if (uVar14 == 2) {
    uVar15 = *(long *)(local_80.unknown + 0x18) - *(long *)(local_80.unknown + 0x10);
    if (SBORROW8(*(long *)(local_80.unknown + 0x18),*(long *)(local_80.unknown + 0x10))) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10046235c);
      (*pcVar4)();
    }
  }
  else if (uVar14 == 1) {
    if (SBORROW4(iVar16,iVar5)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100462468);
      (*pcVar4)();
    }
    uVar15 = (ulong)(iVar16 - iVar5);
  }
  else {
    uVar15 = (ulong)DStack_78.unknown >> 0x30 & 0xff;
  }
  puVar9 = (undefined *)(uVar15 + 1);
  if (SCARRY8(uVar15,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10046245c);
    (*pcVar4)();
  }
  DVar13.unknown = DStack_78.unknown;
  FUN_100284f7c();
  lVar1 = unaff_x20[4];
  uVar2 = (uint)((ulong)DVar13.unknown >> 0x20);
  uVar14 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    with.unknown = (undefined *)((ulong)DVar13.unknown >> 0x30 & 0xff);
    if (uVar14 != 0) {
      with.unknown = (undefined *)((long)puVar9 >> 0x20);
    }
  }
  else if (uVar14 == 2) {
    with.unknown = *(undefined **)(puVar9 + 0x18);
  }
  else {
    with.unknown = (undefined *)0x0;
  }
  puVar10 = &DAT_100777808;
  local_58 = puVar9;
  puStack_50 = DVar13.unknown;
  FUN_1001be828();
  puVar9 = puVar10;
  local_68 = puVar10;
  FUN_10046313c();
  local_80.unknown._0_1_ = (char)lVar1;
  pDVar11 = &local_80;
  local_60 = puVar9;
  FUN_10003655c(pDVar11,puVar10);
  local_81 = *(undefined1 *)&pDVar11->unknown;
  Foundation::Data::_Representation::_replaceSubrange
            (with,(__int64)with.unknown,(_Representation)(__int8)&local_81,1);
  FUN_100009f08(&local_80);
  Foundation::Data::append(DVar8,DVar12);
  FUN_1000863a4(DVar8.unknown,DVar12.unknown);
  DVar8.unknown = local_58;
  DVar12.unknown = puStack_50;
LAB_100462424:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(DVar8.unknown,DVar12.unknown);
  }
  return;
}

