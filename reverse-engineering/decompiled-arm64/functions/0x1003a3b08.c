// rea decompile_all
// name: FUN_1003a3b08
// address: 0x1003a3b08
// body: available
// range: 0x1003a3b08-0x1003a3d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a3b08(long *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,long param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  
  puVar5 = (undefined8 *)*param_2;
  bVar1 = *(byte *)(param_2 + 1);
  uVar4 = (ulong)bVar1;
  puVar2 = param_2;
  FUN_10043afe8();
  puVar3 = param_2;
  if ((undefined8 *)*puVar2 == puVar5 && *(byte *)(puVar2 + 1) == bVar1) {
    FUN_10041e104();
    if (unaff_x21 == 0) {
      uVar6 = 0;
LAB_1003a3c3c:
      _swift_unknownObjectRetain();
      FUN_100266cbc(param_2);
      *param_1 = (long)puVar3;
      param_1[1] = (long)param_3;
      param_1[2] = param_4;
      param_1[3] = param_5;
      *(undefined1 *)(param_1 + 4) = uVar6;
      return;
    }
  }
  else {
    FUN_10043afd0();
    if ((undefined8 *)*puVar2 == puVar5 && *(byte *)(puVar2 + 1) == bVar1) {
      FUN_1003cada4();
      if (unaff_x21 == 0) {
        uVar6 = 1;
        param_3 = puVar5;
        param_4 = uVar4;
        goto LAB_1003a3c3c;
      }
    }
    else {
      FUN_10043b078();
      if ((undefined8 *)*puVar2 == puVar5 && *(byte *)(puVar2 + 1) == bVar1) {
        FUN_10041e120();
        if (unaff_x21 == 0) {
          uVar6 = 2;
          goto LAB_1003a3c3c;
        }
      }
      else {
        FUN_10043afa0();
        if (((undefined8 *)*puVar2 == puVar5) && (*(byte *)(puVar2 + 1) == bVar1)) {
          FUN_10041dce0();
          if (unaff_x21 == 0) {
            uVar6 = 3;
            goto LAB_1003a3c3c;
          }
        }
        else {
          FUN_10043b090();
          if (((undefined8 *)*puVar2 == puVar5) && (*(byte *)(puVar2 + 1) == bVar1)) {
            FUN_10041e13c();
            if (unaff_x21 == 0) {
              uVar6 = 4;
              goto LAB_1003a3c3c;
            }
          }
          else {
            thunk_FUN_100457fcc(puVar5,uVar4,0xd00000000000001a,0x80000001005bf9e0,0x33);
            puVar2 = puVar5;
            FUN_1003333f4();
            _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
            *puVar2 = puVar5;
            _swift_willThrow();
          }
        }
      }
    }
  }
  FUN_100266cbc(param_2);
  return;
}

