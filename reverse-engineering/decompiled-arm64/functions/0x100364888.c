// rea decompile_all
// name: FUN_100364888
// address: 0x100364888
// body: available
// range: 0x100364888-0x100364973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100364888(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  
  if (*param_1 == *param_2) {
    uVar1 = param_1[10];
    uVar6 = param_1[0xb];
    lVar2 = param_2[10];
    lVar3 = param_2[0xb];
    uVar4 = param_1[1];
    FUN_1003508c4(uVar4,param_2[1]);
    if ((uVar4 & 1) != 0) {
      lStack_78 = param_1[3];
      local_80 = param_1[2];
      lStack_68 = param_1[5];
      lStack_70 = param_1[4];
      lStack_58 = param_1[7];
      local_60 = param_1[6];
      lStack_48 = param_1[9];
      lStack_50 = param_1[8];
      lStack_b8 = param_2[3];
      local_c0 = param_2[2];
      lStack_a8 = param_2[5];
      lStack_b0 = param_2[4];
      lStack_98 = param_2[7];
      local_a0 = param_2[6];
      lStack_88 = param_2[9];
      lStack_90 = param_2[8];
      plVar5 = &local_80;
      FUN_100354188(plVar5,&local_c0);
      if (((ulong)plVar5 & 1) != 0) {
        if (uVar1 == 0) {
          if (lVar2 != 0) {
            return 0;
          }
        }
        else {
          if (lVar2 == 0) {
            return 0;
          }
          _swift_bridgeObjectRetain(lVar2);
          uVar4 = uVar1;
          _swift_bridgeObjectRetain();
          FUN_10034f078();
          _swift_bridgeObjectRelease(uVar1);
          _swift_bridgeObjectRelease(lVar2);
          if ((uVar4 & 1) == 0) {
            return 0;
          }
        }
        FUN_1003509b0(uVar6,lVar3);
        if ((uVar6 & 1) != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

