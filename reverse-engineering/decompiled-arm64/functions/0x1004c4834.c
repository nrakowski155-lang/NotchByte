// rea decompile_all
// name: FUN_1004c4834
// address: 0x1004c4834
// body: available
// range: 0x1004c4834-0x1004c4c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004c4834(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  NSComparisonResult NVar5;
  Date DVar6;
  long extraout_x8;
  Date DVar7;
  ulong uVar8;
  long extraout_x12;
  long extraout_x13;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auStack_b0 [8];
  ulong local_70;
  ulong local_68;
  ulong local_58;
  
  lVar4 = 0;
  FUN_1004c74cc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  DVar7.unknown = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)DVar7.unknown - extraout_x13;
  lVar14 = *(long *)(extraout_x12 + 0x48);
  if (lVar14 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4c88);
    (*pcVar2)();
  }
  if ((param_2 - param_1 == -0x8000000000000000) && (lVar14 == -1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4c8c);
    (*pcVar2)();
  }
  if ((param_3 - param_2 == -0x8000000000000000) && (lVar14 == -1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1004c4c90);
    (*pcVar2)();
  }
  lVar12 = 0;
  if (lVar14 != 0) {
    lVar12 = (long)(param_2 - param_1) / lVar14;
  }
  lVar10 = 0;
  if (lVar14 != 0) {
    lVar10 = (long)(param_3 - param_2) / lVar14;
  }
  local_68 = param_4;
  local_58 = param_1;
  if (lVar12 < lVar10) {
    lVar10 = lVar12 * lVar14;
    if ((param_4 < param_1) || (param_1 + lVar10 <= param_4)) {
      _swift_arrayInitWithTakeFrontToBack(param_4,param_1,lVar12,lVar4);
    }
    else if (param_4 != param_1) {
      _swift_arrayInitWithTakeBackToFront(param_4,param_1,lVar12,lVar4);
    }
    uVar8 = param_4 + lVar10;
    local_70 = uVar8;
    uVar1 = local_58;
    if (0 < lVar10 && param_2 < param_3) {
      do {
        FUN_100009368(param_2,lVar9,FUN_1004c74cc);
        DVar6.unknown = DVar7.unknown;
        FUN_100009368(param_4,DVar7.unknown,FUN_1004c74cc);
        NVar5 = Foundation::Date::compare(DVar7,DVar6);
        FUN_100014e90(DVar7.unknown,FUN_1004c74cc);
        FUN_100014e90(lVar9,FUN_1004c74cc);
        if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
          uVar11 = param_2 + lVar14;
          uVar13 = param_4;
          if ((param_1 < param_2) || (uVar11 <= param_1)) {
            _swift_arrayInitWithTakeFrontToBack(param_1,param_2,1,lVar4);
            uVar1 = local_68;
          }
          else {
            uVar1 = local_68;
            if (param_1 != param_2) {
              _swift_arrayInitWithTakeBackToFront(param_1,param_2,1,lVar4);
              uVar1 = local_68;
            }
          }
        }
        else {
          uVar13 = param_4 + lVar14;
          uVar11 = param_2;
          uVar1 = uVar13;
          if ((param_1 < param_4) || (uVar13 <= param_1)) {
            _swift_arrayInitWithTakeFrontToBack(param_1,param_4,1,lVar4);
          }
          else if (param_1 != param_4) {
            _swift_arrayInitWithTakeBackToFront(param_1,param_4,1,lVar4);
          }
        }
        local_68 = uVar1;
        param_1 = param_1 + lVar14;
        uVar1 = param_1;
      } while ((uVar13 < uVar8) &&
              (param_2 = uVar11, param_4 = uVar13, uVar1 = param_1, uVar11 < param_3));
    }
  }
  else {
    lVar12 = lVar10 * lVar14;
    if ((param_4 < param_2) || (param_2 + lVar12 <= param_4)) {
      _swift_arrayInitWithTakeFrontToBack(param_4,param_2,lVar10,lVar4);
    }
    else if (param_4 != param_2) {
      _swift_arrayInitWithTakeBackToFront(param_4,param_2,lVar10,lVar4);
    }
    uVar8 = param_4 + lVar12;
    local_70 = uVar8;
    uVar1 = param_2;
    if (0 < lVar12 && param_1 < param_2) {
      lVar14 = -lVar14;
      local_58 = param_2;
      do {
        uVar13 = param_3 + lVar14;
        uVar1 = uVar8 + lVar14;
        FUN_100009368(uVar1,lVar9,FUN_1004c74cc);
        uVar11 = param_2 + lVar14;
        DVar6.unknown = DVar7.unknown;
        FUN_100009368(uVar11,DVar7.unknown,FUN_1004c74cc);
        NVar5 = Foundation::Date::compare(DVar7,DVar6);
        FUN_100014e90(DVar7.unknown,FUN_1004c74cc);
        FUN_100014e90(lVar9,FUN_1004c74cc);
        if (NVar5.unknown == (undefined *)0xffffffffffffffff) {
          if ((param_3 < param_2) || (param_2 <= uVar13)) {
            _swift_arrayInitWithTakeFrontToBack(uVar13,uVar11,1,lVar4);
            param_2 = uVar11;
          }
          else {
            bVar3 = param_3 != param_2;
            param_2 = uVar11;
            if (bVar3) {
              _swift_arrayInitWithTakeBackToFront(uVar13,uVar11,1,lVar4);
            }
          }
        }
        else {
          local_70 = uVar1;
          if ((param_3 < uVar8) || (uVar8 <= uVar13)) {
            _swift_arrayInitWithTakeFrontToBack(uVar13,uVar1,1,lVar4);
            uVar11 = local_58;
            uVar8 = uVar1;
          }
          else {
            bVar3 = param_3 != uVar8;
            uVar11 = local_58;
            uVar8 = uVar1;
            if (bVar3) {
              _swift_arrayInitWithTakeBackToFront(uVar13,uVar1,1,lVar4);
              uVar11 = local_58;
            }
          }
        }
        local_58 = uVar11;
        uVar1 = local_58;
      } while ((param_4 < uVar8) && (param_3 = uVar13, param_1 < param_2));
    }
  }
  local_58 = uVar1;
  FUN_1004c50ec(&local_58,&local_68,&local_70);
  return 1;
}

