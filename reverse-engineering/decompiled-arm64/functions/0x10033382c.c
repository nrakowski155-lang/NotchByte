// rea decompile_all
// name: FUN_10033382c
// address: 0x10033382c
// body: available
// range: 0x10033382c-0x100333b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10033398c to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033382c(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong *unaff_x20;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar11 = *param_1;
  if (lVar11 == 0) {
    lVar11 = *(long *)(*unaff_x20 + 0x10);
    if (lVar11 != 0) {
      lVar12 = 0;
      puVar10 = (undefined8 *)(*unaff_x20 + 0x38);
      do {
        uVar9 = puVar10[-3];
        FUN_10034dfa0(uVar9,puVar10[-2],puVar10[-1],*puVar10,param_2,param_3,param_4,param_5);
        if ((uVar9 & 1) != 0) {
          FUN_100334778(&local_b0,lVar12);
          _swift_unknownObjectRelease(param_2);
          uStack_78 = uStack_a8;
          local_80 = local_b0;
          uStack_68 = uStack_98;
          uStack_70 = uStack_a0;
          FUN_100266d4c(&local_80);
          local_88 = local_90;
          FUN_10006a864(&local_88);
          return;
        }
        puVar10 = puVar10 + 5;
        lVar12 = lVar12 + 1;
      } while (lVar11 != lVar12);
    }
    _swift_unknownObjectRelease(param_2);
    return;
  }
  lVar12 = param_1[1];
  lVar2 = param_1[2];
  lVar1 = param_1[3];
  lVar3 = param_1[4];
  uVar9 = param_2;
  FUN_10034dfa0(param_2,param_3,param_4,param_5,lVar11,lVar12,lVar2,lVar1);
  if ((uVar9 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x100333a94);
    (*pcVar4)();
  }
  uVar9 = *unaff_x20;
  uVar5 = uVar9;
  uVar6 = param_2;
  FUN_100336618(uVar9,param_2,param_3,param_4,param_5);
  local_b0 = lVar3;
  if ((uVar6 & 1) == 0) {
    FUN_1003366bc(param_1,FUN_100334424);
    _swift_unknownObjectRetain(lVar11);
    FUN_10006a83c(&local_b0);
    uVar6 = uVar9;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar6 & 1) == 0) {
      FUN_100334dd4();
    }
    if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100333b08);
      (*pcVar4)();
    }
    if (*(ulong *)(uVar9 + 0x10) <= uVar5) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100333b0c);
      (*pcVar4)();
    }
    lVar8 = uVar9 + uVar5 * 0x28;
    lVar7 = *(long *)(lVar8 + 0x20);
    uVar13 = *(undefined8 *)(lVar8 + 0x40);
    *(long *)(lVar8 + 0x20) = lVar11;
    *(long *)(lVar8 + 0x28) = lVar12;
    *(long *)(lVar8 + 0x30) = lVar2;
    *(long *)(lVar8 + 0x38) = lVar1;
    *(long *)(lVar8 + 0x40) = lVar3;
    _swift_unknownObjectRelease(lVar11);
    _swift_bridgeObjectRelease(uVar13);
  }
  else {
    FUN_1003366bc(param_1,FUN_100334424);
    _swift_unknownObjectRetain(lVar11);
    FUN_10006a83c(&local_b0);
    uVar5 = uVar9;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar6 = uVar9;
    if ((uVar5 & 1) == 0) {
      uVar6 = 0;
      FUN_100335134(0,*(long *)(uVar9 + 0x10) + 1,1,uVar9,&DAT_100773f78,&DAT_10072fc30);
    }
    uVar5 = *(ulong *)(uVar6 + 0x10);
    uVar9 = uVar6;
    if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar5) {
      uVar9 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
      FUN_100335134(uVar9,uVar5 + 1,1,uVar6,&DAT_100773f78,&DAT_10072fc30);
    }
    *(ulong *)(uVar9 + 0x10) = uVar5 + 1;
    lVar7 = uVar9 + uVar5 * 0x28;
    *(long *)(lVar7 + 0x20) = lVar11;
    *(long *)(lVar7 + 0x28) = lVar12;
    *(long *)(lVar7 + 0x30) = lVar2;
    *(long *)(lVar7 + 0x38) = lVar1;
    *(long *)(lVar7 + 0x40) = lVar3;
    lVar7 = lVar11;
  }
  _swift_unknownObjectRelease(lVar7);
  FUN_10006a864(&local_b0);
  _swift_unknownObjectRelease(param_2);
  FUN_1003366bc(param_1,FUN_1003350f4);
  *unaff_x20 = uVar9;
  return;
}

