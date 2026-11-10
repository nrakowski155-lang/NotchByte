// rea decompile_all
// name: FUN_10026a678
// address: 0x10026a678
// body: available
// range: 0x10026a678-0x10026a8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026a678(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long unaff_x21;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  plVar5 = (long *)*param_2;
  if ((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) {
    if (*(char *)(param_2 + 7) != '\x01') {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10026a8f8);
      (*pcVar4)();
    }
    uVar1 = param_2[4];
    uVar2 = param_2[5];
    uVar7 = uVar2 >> 1;
    if (uVar1 != uVar7) {
      if ((long)uVar7 <= (long)uVar1) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10026a8f0);
        (*pcVar4)();
      }
      lVar8 = param_2[3];
      bVar3 = *(byte *)(lVar8 + uVar1);
      if ((ulong)bVar3 < 8) {
        if (SBORROW8(uVar7,uVar1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10026a8f4);
          (*pcVar4)();
        }
        uVar9 = param_2[2];
        uVar10 = param_2[6];
        _swift_unknownObjectRetain(uVar9,lVar8,uVar1,uVar2,uVar10,1);
        _swift_unknownObjectRetain(uVar9,lVar8,uVar1,uVar2,uVar10,1);
        _swift_unknownObjectRetain_n(uVar9,2);
        FUN_100439a74();
        if (unaff_x21 != 0) {
          FUN_100266cbc(param_2);
          _swift_unknownObjectRelease(uVar9,lVar8,uVar1,uVar2,uVar10,1);
          _swift_unknownObjectRelease(uVar9,lVar8,uVar1,uVar2,uVar10,1);
          _swift_unknownObjectRelease_n(uVar9,2);
          return;
        }
        _swift_unknownObjectRelease(uVar9,lVar8,uVar1,uVar2,uVar10,1);
        _swift_unknownObjectRelease(uVar9,lVar8,uVar1,uVar2,uVar10,1);
        FUN_100266cbc(param_2);
        _swift_unknownObjectRelease(uVar9,lVar8,uVar1,uVar2,uVar10,1);
        *param_1 = uVar9;
        param_1[1] = lVar8;
        param_1[2] = uVar1 + 1;
        param_1[3] = uVar2;
        param_1[4] = (ulong)bVar3;
        return;
      }
    }
    plVar5 = (long *)0xd000000000000044;
    FUN_100457cbc(0xd000000000000044,0x80000001005aa470,0xd00000000000001d,0x80000001005aa450,0x41);
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd00000000000001d,0x80000001005aa450,0x38);
  }
  plVar6 = plVar5;
  FUN_10023ecf8();
  _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
  *plVar6 = (long)plVar5;
  _swift_willThrow();
  FUN_100266cbc(param_2);
  return;
}

