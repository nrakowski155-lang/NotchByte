// rea decompile_all
// name: FUN_10041dcfc
// address: 0x10041dcfc
// body: available
// range: 0x10041dcfc-0x10041dfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041dcfc(long *param_1,long param_2,ulong param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long unaff_x21;
  
  lVar3 = param_2;
  uVar11 = param_3;
  FUN_10044d8c4();
  if ((((uVar11 & 1) == 0) && (lVar4 = lVar3, FUN_10044d8c4(), (uVar11 & 1) == 0)) &&
     (lVar5 = lVar4, FUN_10044d8c4(), (uVar11 & 1) == 0)) {
    lVar6 = lVar5;
    FUN_10044d8c4();
    if ((((uVar11 & 1) == 0) && (lVar7 = lVar6, FUN_10044d8c4(), (uVar11 & 1) == 0)) &&
       (lVar8 = lVar7, FUN_10044d8c4(), (uVar11 & 1) == 0)) {
      param_5 = param_5 >> 1;
      if (param_4 != param_5) {
        if ((long)param_5 <= (long)param_4) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10041dfc0);
          (*pcVar2)();
        }
        if (*(char *)(param_3 + param_4) == 'Z') {
          if (SBORROW8(param_5,param_4 + 1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10041dfc4);
            (*pcVar2)();
          }
          if (param_5 == param_4 + 1) {
            lVar1 = 2000;
            if (0x31 < lVar3) {
              lVar1 = 0x76c;
            }
            _swift_unknownObjectRetain(param_2);
            FUN_10044f9dc();
            _swift_unknownObjectRelease(param_2);
            if (unaff_x21 != 0) {
              return;
            }
            *param_1 = lVar1 + lVar3;
            param_1[1] = lVar4;
            param_1[2] = lVar5;
            param_1[3] = lVar6;
            param_1[4] = lVar7;
            param_1[5] = lVar8;
            return;
          }
          puVar10 = (undefined8 *)0xd000000000000019;
          FUN_100457cbc(0xd000000000000019,0x80000001005c1e00,0xd00000000000001d,0x80000001005c1c20,
                        0x61);
          puVar9 = puVar10;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
          *puVar9 = puVar10;
          _swift_willThrow();
          goto LAB_10041ddcc;
        }
      }
      puVar9 = (undefined8 *)0xd00000000000001c;
      uVar12 = 0x80000001005c1de0;
      uVar13 = 0x5c;
    }
    else {
      puVar9 = (undefined8 *)0xd000000000000035;
      uVar12 = 0x80000001005c1da0;
      uVar13 = 0x57;
    }
  }
  else {
    puVar9 = (undefined8 *)0xd00000000000002f;
    uVar12 = 0x80000001005c1d70;
    uVar13 = 0x4e;
  }
  FUN_100457cbc(puVar9,uVar12,0xd00000000000001d,0x80000001005c1c20,uVar13);
  puVar10 = puVar9;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
  *puVar10 = puVar9;
  _swift_willThrow();
LAB_10041ddcc:
  _swift_unknownObjectRetain(param_2);
  _swift_unknownObjectRelease(param_2);
  return;
}

