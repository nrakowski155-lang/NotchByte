// rea decompile_all
// name: FUN_100076734
// address: 0x100076734
// body: available
// range: 0x100076734-0x10007686b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

long * FUN_100076734(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  UUID UVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  
  uVar3 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar6 = *param_2;
  *param_1 = lVar6;
  if ((uVar3 >> 0x11 & 1) == 0) {
    lVar6 = param_2[1];
    lVar2 = param_2[2];
    lVar1 = param_2[3];
    lVar10 = param_2[4];
    lVar11 = param_2[5];
    uVar4 = *(undefined1 *)((long)param_2 + 0x31);
    lVar5 = param_2[6];
    _swift_retain();
    FUN_1000152c8(lVar6,lVar2,lVar1,lVar10,lVar11,(char)lVar5,uVar4);
    param_1[1] = lVar6;
    param_1[2] = lVar2;
    param_1[3] = lVar1;
    param_1[4] = lVar10;
    param_1[5] = lVar11;
    *(char *)(param_1 + 6) = (char)lVar5;
    *(undefined1 *)((long)param_1 + 0x31) = uVar4;
    lVar10 = param_2[7];
    lVar6 = param_2[8];
    param_1[7] = lVar10;
    *(char *)(param_1 + 8) = (char)lVar6;
    lVar2 = param_2[10];
    lVar6 = (long)param_1 + (long)*(int *)(param_3 + 0x20);
    lVar1 = (long)param_2 + (long)*(int *)(param_3 + 0x20);
    param_1[9] = param_2[9];
    param_1[10] = lVar2;
    UVar7 = Foundation::UUID::typeMetadataAccessor();
    pcVar12 = *(code **)(*(long *)(UVar7.unknown + -8) + 0x10);
    _swift_retain(lVar10);
    _swift_retain(lVar2);
    (*pcVar12)(lVar6,lVar1,UVar7.unknown);
    puVar8 = &DAT_100761bb8;
    FUN_1000025c4();
    *(undefined8 *)(lVar6 + *(int *)(puVar8 + 0x1c)) =
         *(undefined8 *)(lVar1 + *(int *)(puVar8 + 0x1c));
  }
  else {
    uVar9 = (ulong)uVar3 & 0xff;
    param_1 = (long *)(lVar6 + (uVar9 + 0x10 & (uVar9 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

