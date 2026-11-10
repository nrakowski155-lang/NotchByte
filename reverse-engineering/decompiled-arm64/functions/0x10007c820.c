// rea decompile_all
// name: FUN_10007c820
// address: 0x10007c820
// body: available
// range: 0x10007c820-0x10007c98f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10007c820(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined1 uVar7;
  long lVar8;
  UUID UVar9;
  undefined *puVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  
  uVar6 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar8 = *param_2;
  *param_1 = lVar8;
  if ((uVar6 >> 0x11 & 1) == 0) {
    lVar8 = param_2[1];
    lVar3 = param_2[2];
    param_1[1] = lVar8;
    lVar1 = param_2[3];
    lVar4 = param_2[4];
    lVar2 = param_2[5];
    lVar5 = param_2[6];
    uVar7 = *(undefined1 *)((long)param_2 + 0x39);
    lVar13 = param_2[7];
    _swift_retain();
    _swift_retain(lVar8);
    FUN_1000152c8(lVar3,lVar1,lVar4,lVar2,lVar5,(char)lVar13,uVar7);
    param_1[2] = lVar3;
    param_1[3] = lVar1;
    param_1[4] = lVar4;
    param_1[5] = lVar2;
    param_1[6] = lVar5;
    *(char *)(param_1 + 7) = (char)lVar13;
    *(undefined1 *)((long)param_1 + 0x39) = uVar7;
    lVar13 = param_2[8];
    lVar8 = param_2[9];
    param_1[8] = lVar13;
    *(char *)(param_1 + 9) = (char)lVar8;
    lVar4 = param_2[0xb];
    param_1[10] = param_2[10];
    param_1[0xb] = lVar4;
    lVar2 = param_2[0xc];
    lVar8 = param_2[0xd];
    param_1[0xc] = lVar2;
    param_1[0xd] = lVar8;
    lVar3 = param_2[0xe];
    lVar5 = param_2[0xf];
    lVar8 = (long)param_1 + (long)*(int *)(param_3 + 0x28);
    lVar1 = (long)param_2 + (long)*(int *)(param_3 + 0x28);
    param_1[0xe] = lVar3;
    param_1[0xf] = lVar5;
    UVar9 = Foundation::UUID::typeMetadataAccessor();
    pcVar12 = *(code **)(*(long *)(UVar9.unknown + -8) + 0x10);
    _swift_retain(lVar13);
    _swift_bridgeObjectRetain(lVar4);
    _swift_retain(lVar2);
    _swift_bridgeObjectRetain(lVar3);
    _swift_retain(lVar5);
    (*pcVar12)(lVar8,lVar1,UVar9.unknown);
    puVar10 = &DAT_100761bb8;
    FUN_1000025c4();
    *(undefined8 *)(lVar8 + *(int *)(puVar10 + 0x1c)) =
         *(undefined8 *)(lVar1 + *(int *)(puVar10 + 0x1c));
  }
  else {
    uVar11 = (ulong)uVar6 & 0xff;
    param_1 = (long *)(lVar8 + (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

