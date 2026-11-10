// rea decompile_all
// name: FUN_10043d3a8
// address: 0x10043d3a8
// body: available
// range: 0x10043d3a8-0x10043d673 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10043d3a8(undefined8 param_1,undefined8 *param_2,long *param_3,char param_4,ulong param_5,
                  long param_6)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  code *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  
  plVar5 = (long *)*param_2;
  if ((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) {
    if (*(char *)(param_2 + 7) != '\x01') {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10043d674);
      (*pcVar11)();
    }
    uVar10 = param_2[4];
    uVar2 = param_2[5];
    uVar13 = uVar2 >> 1;
    if (SBORROW8(uVar13,uVar10)) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10043d66c);
      (*pcVar11)();
    }
    if (0 < (long)(uVar13 - uVar10)) {
      uVar1 = param_2[2];
      lVar3 = param_2[3];
      uVar12 = param_2[6];
      pcVar11 = *(code **)(param_6 + 0x20);
      _swift_unknownObjectRetain(uVar1,lVar3,uVar10,uVar2,uVar12,1);
      _swift_unknownObjectRetain(uVar1);
      uVar6 = param_5;
      (*pcVar11)(param_5,param_6);
      if ((uVar6 & 1) == 0) {
        if (uVar10 == uVar13) {
          _swift_unknownObjectRelease(uVar1,lVar3,uVar10,uVar2,uVar12,1);
        }
        else {
          if ((long)uVar13 <= (long)uVar10) {
                    /* WARNING: Does not return */
            pcVar11 = (code *)SoftwareBreakpoint(1,0x10043d670);
            (*pcVar11)();
          }
          cVar4 = *(char *)(lVar3 + uVar10);
          _swift_unknownObjectRelease(uVar1,lVar3,uVar10,uVar2,uVar12,1);
          if (cVar4 == '\0') {
            uVar10 = uVar10 + 1;
          }
          else if (cVar4 < '\0') {
            puVar8 = (undefined8 *)0xd000000000000021;
            FUN_100458044(0xd000000000000021,0x80000001005aa350,0xd00000000000001b,
                          0x80000001005aa310,0x6e);
            puVar9 = puVar8;
            FUN_100431cf4();
            _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
            *puVar9 = puVar8;
            _swift_willThrow();
            _swift_unknownObjectRelease(uVar1,lVar3,uVar10,uVar2,uVar12,1);
            goto LAB_10043d5b0;
          }
        }
      }
      else {
        _swift_unknownObjectRelease(uVar1,lVar3,uVar10,uVar2,uVar12,1);
      }
      (**(code **)(param_6 + 0x30))(param_1,uVar1,lVar3,uVar10,uVar2,param_5);
      goto LAB_10043d5b0;
    }
    plVar5 = (long *)0xd00000000000001f;
    FUN_100458044(0xd00000000000001f,0x80000001005aa330,0xd00000000000001b,0x80000001005aa310,0x65);
  }
  else {
    FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd00000000000001b,0x80000001005aa310,0x5c);
  }
  plVar7 = plVar5;
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
  *plVar7 = (long)plVar5;
  _swift_willThrow();
LAB_10043d5b0:
  FUN_100266cbc(param_2);
  return;
}

