// rea decompile_all
// name: FUN_1003eb09c
// address: 0x1003eb09c
// body: available
// range: 0x1003eb09c-0x1003eb31f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003eb09c(long *param_1,undefined *param_2,char *param_3,void *param_4)

{
  byte bVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *puVar5;
  uint uVar6;
  long extraout_x8;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  _StringGuts _Var11;
  code *pcVar12;
  long lVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  long *local_a0;
  undefined *local_80;
  byte local_78;
  StaticString local_70;
  __uint64 local_68;
  
  puVar8 = (undefined *)*param_1;
  uVar6 = (uint)*(byte *)(param_1 + 1);
  bVar1 = (byte)param_3;
  if (*(char *)((long)param_1 + 9) != '\x01') {
    puVar2 = &DAT_100773f48;
    FUN_1001be828();
    lVar13 = *(long *)(puVar2 + -8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
    lVar7 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    lVar10 = *(long *)(puVar8 + 0x10);
    if (lVar10 == 0) {
      FUN_1003eca78(puVar8,uVar6,0);
    }
    else {
      puVar5 = puVar8 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                        ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff));
      lVar9 = *(long *)(lVar13 + 0x48);
      pcVar12 = *(code **)(lVar13 + 0x10);
      local_a0 = param_1;
      do {
        (*pcVar12)(lVar7,puVar5,puVar2);
        local_68 = CONCAT71(local_68._1_7_,bVar1) & 0xffffffffffffff01;
        local_70.unknown = param_2;
        FUN_100375e30(param_2);
        Swift::CheckedContinuation::resume(&local_70,puVar2);
        (**(code **)(lVar13 + 8))(lVar7,puVar2);
        puVar5 = puVar5 + lVar9;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      FUN_1003eca78(puVar8,uVar6,0);
      param_1 = local_a0;
    }
    *param_1 = (long)param_2;
    *(byte *)(param_1 + 1) = bVar1 & 1;
    *(undefined1 *)((long)param_1 + 9) = 1;
    FUN_100375e30(param_2);
    return;
  }
  local_70.unknown = (undefined *)0x0;
  local_68 = 0xe000000000000000;
  _Var11.unknown = (undefined *)(ulong)(uVar6 & 1);
  FUN_100375e30(puVar8);
  Swift::_StringGuts::grow(0x47,_Var11);
  SVar14.bridgeObject = (void *)0x80000001005c0aa0;
  SVar14.str = (char *)0xd000000000000035;
  SVar17.bridgeObject = param_4;
  SVar17.str = param_3;
  Swift::String::append(SVar14,SVar17);
  local_78 = (byte)(uVar6 & 1);
  pcVar3 = &DAT_100775ab8;
  local_80 = puVar8;
  FUN_1001be828();
  puVar2 = 
  PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
  ;
  puVar8 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  pcVar4 = pcVar3;
  puVar5 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
  Swift::__print_unlocked
            (&local_80,&local_70,pcVar3,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  SVar15.bridgeObject = (void *)0xee00203a746c7573;
  SVar15.str = (char *)0x65722077654e202e;
  SVar18.bridgeObject = puVar5;
  SVar18.str = pcVar4;
  Swift::String::append(SVar15,SVar18);
  local_78 = bVar1 & 1;
  local_80 = param_2;
  Swift::__print_unlocked(&local_80,&local_70,pcVar3,puVar8,puVar2);
  SVar16.bridgeObject = (void *)0x2;
  SVar16.str = (char *)0xb;
  Swift::_assertionFailure((StaticString)0x1005a93e0,SVar16,local_70,local_68,0x5c0250);
                    /* WARNING: Does not return */
  pcVar12 = (code *)SoftwareBreakpoint(1,0x1003eb320);
  (*pcVar12)();
}

