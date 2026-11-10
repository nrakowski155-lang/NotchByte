// rea decompile_all
// name: FUN_10046749c
// address: 0x10046749c
// body: available
// range: 0x10046749c-0x100467893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10046749c(ulong param_1,long param_2,ulong param_3,undefined *param_4,ulong param_5,
                   long param_6,ulong param_7,undefined *param_8)

{
  undefined *puVar1;
  long lVar2;
  byte bVar3;
  undefined *puVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong uVar11;
  undefined *puVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  ulong local_80;
  long lStack_78;
  byte local_70;
  undefined *local_68;
  
  if ((param_7 & 0xff) == 0) {
    if (param_5 == 0 && param_6 == 0) goto LAB_1004677f4;
  }
  else if ((((uint)param_7 & 0xff) != 1) && (*(long *)(param_8 + 0x10) == 0)) {
LAB_1004677f4:
    _swift_bridgeObjectRetain(param_4);
    return param_1;
  }
  if ((param_3 & 0xff) == 0) {
    if (param_1 != 0 || param_2 != 0) goto LAB_10046750c;
  }
  else if ((((uint)param_3 & 0xff) == 1) || (*(long *)(param_4 + 0x10) != 0)) {
LAB_10046750c:
    uVar6 = param_5;
    FUN_100476e64(param_5,param_6,param_7,param_8);
    uVar7 = param_1;
    FUN_100476e64(param_1,param_2,param_3,param_4);
    if ((long)uVar6 <= (long)uVar7) {
      uVar7 = uVar6;
    }
    FUN_1004667c8();
    local_70 = (byte)param_7;
    local_80 = param_5;
    lStack_78 = param_6;
    local_68 = param_8;
    _swift_bridgeObjectRetain(param_8);
    FUN_1004667c8();
    uVar6 = param_5;
    FUN_100461618(param_5,param_6,param_7,param_8,param_1,param_2,param_3,param_4);
    _swift_bridgeObjectRelease(param_8);
    puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar12 = param_4;
    uVar11 = param_1;
    lVar15 = param_2;
    if (uVar6 == 0xffffffffffffffff) {
      local_70 = (byte)param_3;
      puVar12 = param_8;
      param_3 = param_7;
      uVar11 = param_5;
      lVar15 = param_6;
      local_80 = param_1;
      lStack_78 = param_2;
      local_68 = param_4;
    }
    do {
      puVar4 = local_68;
      bVar3 = local_70;
      lVar2 = lStack_78;
      uVar6 = local_80;
      if (local_70 == 0) {
        if (local_80 == 0 && lStack_78 == 0) goto LAB_1004677c4;
      }
      else if ((local_70 != 1) && (*(long *)(local_68 + 0x10) == 0)) {
LAB_1004677c4:
        _swift_bridgeObjectRelease(local_68);
        if ((long)uVar7 < 0) {
          if (SBORROW8(0,uVar7)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100467894);
            (*pcVar5)();
          }
          FUN_1004667c8(uVar11,lVar15,param_3,puVar12,-uVar7);
        }
        else {
          FUN_10046ff40(uVar7,uVar11,lVar15,param_3,puVar12);
          uVar11 = uVar7;
        }
        _swift_bridgeObjectRelease(puVar12);
        return uVar11;
      }
      uVar8 = local_80;
      FUN_100476e64(local_80,lStack_78,local_70,local_68);
      if ((long)uVar8 < 0) {
        if (SBORROW8(0,uVar8)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100467890);
          (*pcVar5)();
        }
        FUN_100467434(&local_80,-uVar8);
      }
      else {
        FUN_100476d80(uVar6,lVar2,bVar3,puVar4);
        if ((long)uVar8 < (long)uVar6) {
          FUN_100471440(uVar8);
        }
        else if (bVar3 < 2) {
          _swift_bridgeObjectRelease(puVar4);
          local_80 = 0;
          lStack_78 = 0;
          local_70 = 0;
          local_68 = puVar1;
        }
        else {
          puVar10 = puVar4;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar10 & 1) == 0) {
            puVar10 = (undefined *)0x0;
            FUN_10046b870(0,*(ulong *)(puVar4 + 0x18) >> 1);
            _swift_bridgeObjectRelease(puVar4);
          }
          else {
            uVar16 = *(undefined8 *)(puVar4 + 0x10);
            puVar9 = puVar4;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar10 = puVar4;
            if (((ulong)puVar9 & 1) == 0) {
              puVar10 = (undefined *)0x0;
              FUN_10046b678(0,uVar16,1,puVar4);
              local_68 = puVar10;
            }
            FUN_1004671f8(&local_80,0,uVar16,0);
          }
          local_68 = puVar10;
          FUN_10046a0b4(0,0,0,puVar1);
        }
      }
      puVar4 = local_68;
      lVar2 = lStack_78;
      uVar6 = local_80;
      uVar17 = (ulong)local_70;
      uVar8 = local_80;
      FUN_100461618(local_80,lStack_78,uVar17,local_68,uVar11,lVar15,param_3,puVar12);
      puVar10 = puVar12;
      uVar13 = uVar11;
      lVar14 = lVar15;
      if (uVar8 == 0xffffffffffffffff) {
        local_70 = (byte)param_3;
        puVar10 = puVar4;
        param_3 = uVar17;
        uVar13 = uVar6;
        lVar14 = lVar2;
        local_80 = uVar11;
        lStack_78 = lVar15;
        local_68 = puVar12;
      }
      uVar6 = uVar13;
      FUN_10047610c(uVar13,lVar14,param_3,puVar10,0);
      puVar12 = puVar10;
      uVar11 = uVar13;
      lVar15 = lVar14;
      if ((uVar6 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10046788c);
        (*pcVar5)();
      }
    } while( true );
  }
  _swift_bridgeObjectRetain(param_8);
  return param_5;
}

