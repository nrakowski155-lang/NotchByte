// rea decompile_all
// name: FUN_10041d918
// address: 0x10041d918
// body: available
// range: 0x10041d918-0x10041dcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041d918(undefined8 *param_1,undefined *param_2,undefined *param_3,ulong param_4,
                  ulong param_5)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  long unaff_x21;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar2 = param_2;
  puVar12 = param_3;
  uVar15 = param_4;
  uVar16 = param_5;
  FUN_10044d8c4();
  if ((((((ulong)puVar12 & 1) == 0) && (puVar3 = puVar2, FUN_10044d8c4(), ((ulong)puVar12 & 1) == 0)
       ) && (puVar4 = puVar3, FUN_10044d8c4(), ((ulong)puVar12 & 1) == 0)) &&
     (puVar5 = puVar4, FUN_10044d8c4(), ((ulong)puVar12 & 1) == 0)) {
    puVar6 = puVar5;
    FUN_10044d8c4();
    if (((((ulong)puVar12 & 1) != 0) ||
        (puVar7 = puVar6, FUN_10044d8c4(), ((ulong)puVar12 & 1) != 0)) ||
       (puVar8 = puVar7, FUN_10044d8c4(), ((ulong)puVar12 & 1) != 0)) {
      pcVar14 = "SwiftASN1/TimeUtilities.swift";
      puVar9 = (undefined8 *)0xd00000000000003d;
      uVar13 = 0x25;
      goto LAB_10041d9c0;
    }
    if (param_4 == param_5 >> 1) {
LAB_10041db0c:
      uVar15 = 0;
      puVar12 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
      uVar16 = 1;
      puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
LAB_10041db18:
      param_5 = param_5 >> 1;
      if (param_4 != param_5) {
        if ((long)param_5 <= (long)param_4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10041dcdc);
          (*pcVar1)();
        }
        if (param_3[param_4] == 'Z') {
          if (SBORROW8(param_5,param_4 + 1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10041dce0);
            (*pcVar1)();
          }
          if (param_5 == param_4 + 1) {
            _swift_unknownObjectRetain(param_2);
            FUN_10041d7d4(&local_c0,puVar3 + (long)puVar2 * 100,puVar4,puVar5,puVar6,puVar7,puVar8,
                          puVar10,puVar12,uVar15,uVar16);
            _swift_unknownObjectRelease(param_2);
            if (unaff_x21 != 0) {
              return;
            }
            param_1[5] = uStack_98;
            param_1[4] = local_a0;
            param_1[7] = uStack_88;
            param_1[6] = uStack_90;
            param_1[9] = uStack_78;
            param_1[8] = local_80;
            param_1[10] = local_70;
            param_1[1] = uStack_b8;
            *param_1 = local_c0;
            param_1[3] = uStack_a8;
            param_1[2] = uStack_b0;
            return;
          }
          puVar9 = (undefined8 *)0xd000000000000021;
          FUN_100457cbc(0xd000000000000021,0x80000001005c1cb0,0xd00000000000001d,0x80000001005c1c20,
                        0x36);
          puVar11 = puVar9;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar11,0,0);
          *puVar11 = puVar9;
          _swift_willThrow();
          _swift_unknownObjectRetain(param_2);
          _swift_unknownObjectRelease(param_2);
          param_2 = puVar10;
          goto LAB_10041da00;
        }
      }
      puVar9 = (undefined8 *)0xd000000000000024;
      FUN_100457cbc(0xd000000000000024,0x80000001005c1c80,0xd00000000000001d,0x80000001005c1c20,0x31
                   );
      puVar11 = puVar9;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar11,0,0);
      *puVar11 = puVar9;
      _swift_willThrow();
      _swift_unknownObjectRetain(param_2);
      _swift_unknownObjectRelease(puVar10);
      goto LAB_10041da00;
    }
    if ((long)(param_5 >> 1) <= (long)param_4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10041dcd8);
      (*pcVar1)();
    }
    if (param_3[param_4] != '.') goto LAB_10041db0c;
    param_4 = param_4 + 1;
    puVar10 = puVar8;
    FUN_10041d3c8();
    if (unaff_x21 == 0) {
      _swift_unknownObjectRetain();
      goto LAB_10041db18;
    }
  }
  else {
    pcVar14 = "sha256WithRSAEncryption";
    puVar9 = (undefined8 *)0xd000000000000037;
    uVar13 = 0x1b;
LAB_10041d9c0:
    FUN_100457cbc(puVar9,(ulong)pcVar14 | 0x8000000000000000,0xd00000000000001d,0x80000001005c1c20,
                  uVar13);
    puVar11 = puVar9;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar11,0,0);
    *puVar11 = puVar9;
    _swift_willThrow();
  }
  _swift_unknownObjectRetain(param_2);
LAB_10041da00:
  _swift_unknownObjectRelease(param_2);
  return;
}

